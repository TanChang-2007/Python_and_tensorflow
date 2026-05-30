import cv2
import anthropic
import base64
import os
import time
from PIL import Image
import io

# ── Config ────────────────────────────────────────────────────────────────────
ANTHROPIC_API_KEY = os.environ.get("ANTHROPIC_API_KEY", "")   # or paste key here
MODEL             = "claude-sonnet-4-20250514"
CAPTURE_KEY       = ord(" ")   # SPACE  → capture & analyse
QUIT_KEY          = ord("q")   # Q      → quit
AUTO_INTERVAL     = 0          # seconds between auto-captures (0 = manual only)

SYSTEM_PROMPT = """You are a real-time object recognition assistant.
Analyse the image and identify everything you can see, especially:
- Number of fingers being held up (1-10), or a fist (0)
- People (how many, rough age/gender if visible)
- Common objects: phone, laptop, cup, book, keys, glasses, pen, bottle, etc.
- Hand gestures: thumbs up/down, peace sign, OK, pointing, wave

Respond in this exact format:
MAIN: <single most prominent thing>
OBJECTS: <comma-separated list of everything detected>
FINGERS: <number 0-10, or "N/A" if no hand visible>
GESTURE: <gesture name or "None">
CONFIDENCE: <High / Medium / Low>
DETAIL: <one short sentence description>
"""

# ── Helpers ───────────────────────────────────────────────────────────────────

def frame_to_base64(frame) -> str:
    """Convert an OpenCV BGR frame to a base64-encoded JPEG string."""
    rgb   = cv2.cvtColor(frame, cv2.COLOR_BGR2RGB)
    pil   = Image.fromarray(rgb)
    buf   = io.BytesIO()
    pil.save(buf, format="JPEG", quality=85)
    return base64.standard_b64encode(buf.getvalue()).decode("utf-8")


def analyse_frame(client: anthropic.Anthropic, frame) -> dict:
    """Send frame to Claude Vision and parse the structured response."""
    b64 = frame_to_base64(frame)

    message = client.messages.create(
        model=MODEL,
        max_tokens=300,
        system=SYSTEM_PROMPT,
        messages=[
            {
                "role": "user",
                "content": [
                    {
                        "type": "image",
                        "source": {
                            "type": "base64",
                            "media_type": "image/jpeg",
                            "data": b64,
                        },
                    },
                    {"type": "text", "text": "What do you see in this webcam frame?"},
                ],
            }
        ],
    )

    raw  = message.content[0].text
    data = {"raw": raw, "main": "", "objects": [], "fingers": "N/A",
            "gesture": "None", "confidence": "", "detail": ""}

    for line in raw.splitlines():
        line = line.strip()
        if line.startswith("MAIN:"):
            data["main"] = line[5:].strip()
        elif line.startswith("OBJECTS:"):
            data["objects"] = [o.strip() for o in line[8:].split(",")]
        elif line.startswith("FINGERS:"):
            data["fingers"] = line[8:].strip()
        elif line.startswith("GESTURE:"):
            data["gesture"] = line[8:].strip()
        elif line.startswith("CONFIDENCE:"):
            data["confidence"] = line[11:].strip()
        elif line.startswith("DETAIL:"):
            data["detail"] = line[7:].strip()

    return data


def draw_overlay(frame, result: dict, status: str):
    """Draw semi-transparent overlay with recognition results."""
    h, w = frame.shape[:2]
    overlay = frame.copy()

    # Background panel
    cv2.rectangle(overlay, (0, h - 170), (w, h), (20, 20, 20), -1)
    cv2.addWeighted(overlay, 0.75, frame, 0.25, 0, frame)

    y = h - 155
    lh = 26   # line height

    def put(text, color=(220, 220, 220), scale=0.55, bold=False):
        nonlocal y
        thick = 2 if bold else 1
        cv2.putText(frame, text, (12, y), cv2.FONT_HERSHEY_SIMPLEX, scale, color, thick, cv2.LINE_AA)
        y += lh

    # Confidence colour
    conf_color = {"High": (80, 220, 80), "Medium": (80, 200, 220), "Low": (80, 80, 220)}.get(
        result.get("confidence", ""), (200, 200, 200))

    put(f"MAIN: {result['main']}", (100, 220, 255), 0.65, bold=True)
    put(f"Fingers: {result['fingers']}   Gesture: {result['gesture']}", (180, 255, 180))
    put(f"Objects: {', '.join(result['objects'][:6])}")
    put(f"Confidence: {result['confidence']}", conf_color)
    put(result.get("detail", "")[:80], (180, 180, 180), 0.48)

    # Status bar (top)
    cv2.rectangle(frame, (0, 0), (w, 32), (20, 20, 20), -1)
    cv2.putText(frame, status, (10, 22), cv2.FONT_HERSHEY_SIMPLEX, 0.55,
                (200, 200, 200), 1, cv2.LINE_AA)

    # Finger count badge (top-right)
    if result["fingers"] not in ("N/A", "", "N/"):
        badge_text = f"✋ {result['fingers']}"
        cv2.rectangle(frame, (w - 90, 40), (w - 5, 90), (50, 50, 200), -1)
        cv2.putText(frame, result["fingers"], (w - 62, 78),
                    cv2.FONT_HERSHEY_SIMPLEX, 1.4, (255, 255, 255), 2, cv2.LINE_AA)

    return frame


# ── Main loop ─────────────────────────────────────────────────────────────────

def main():
    if not ANTHROPIC_API_KEY:
        print("\n⚠  ANTHROPIC_API_KEY not set.")
        print("   Run:  export ANTHROPIC_API_KEY='sk-ant-...'  then re-run this script.\n")
        return

    client = anthropic.Anthropic(api_key=ANTHROPIC_API_KEY)
    cap    = cv2.VideoCapture(0)

    if not cap.isOpened():
        print("❌  Could not open webcam. Check that it is connected and not in use.")
        return

    print("✅  Webcam open.")
    print("   SPACE  → capture & analyse frame")
    print("   Q      → quit\n")

    result          = {}
    status          = "Ready — press SPACE to analyse"
    analysing       = False
    last_auto_time  = 0.0

    while True:
        ret, frame = cap.read()
        if not ret:
            print("❌  Failed to read frame.")
            break

        frame = cv2.flip(frame, 1)   # mirror

        # Auto-capture
        if AUTO_INTERVAL > 0 and (time.time() - last_auto_time) >= AUTO_INTERVAL:
            analysing = True

        display = draw_overlay(frame.copy(), result, status)
        cv2.imshow("Object Recognition (SPACE = analyse, Q = quit)", display)

        key = cv2.waitKey(1) & 0xFF

        if key == QUIT_KEY:
            break
        elif key == CAPTURE_KEY:
            analysing = True

        if analysing:
            analysing      = False
            last_auto_time = time.time()
            status         = "⏳ Analysing…"

            # Show "Analysing" frame immediately
            display2 = draw_overlay(frame.copy(), result, status)
            cv2.imshow("Object Recognition (SPACE = analyse, Q = quit)", display2)
            cv2.waitKey(1)

            try:
                result = analyse_frame(client, frame)
                status = f"✅ Done  ({result.get('confidence','?')} confidence)"
                print(f"\n{'─'*50}")
                print(f"  Main     : {result['main']}")
                print(f"  Fingers  : {result['fingers']}")
                print(f"  Gesture  : {result['gesture']}")
                print(f"  Objects  : {', '.join(result['objects'])}")
                print(f"  Detail   : {result['detail']}")
            except Exception as e:
                status = f"⚠  Error: {e}"
                print(f"API error: {e}")

    cap.release()
    cv2.destroyAllWindows()
    print("\nBye! 👋")


if __name__ == "__main__":
    main()