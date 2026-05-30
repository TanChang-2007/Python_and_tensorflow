# create a deck of cards
deck = [x for x in range(52)]
suits = "Spades Hearts Diamonds Clubs".split()
ranks = "Ace 2 3 4 5 6 7 8 9 10 J Q K".split()

# shuffle the cards
import random
random.shuffle(deck)

# display the first 4 cards
for i in range(4):
    suit = suits[deck[i] // 13]
    rank = ranks[deck[i] % 13]
    print("Card number", deck[i]," is the", rank, "of", suit)
    