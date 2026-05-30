from tkinter import *

def processOK():
    print("OK button is clicked")

def processCancel():
    print("Cancel button is clicked")

class ProcessButtonEvent:
    def __init__(self):
        window = Tk()
        btOK = Button(window, text = "OK", fg = 'red', command = processOK)
        btCancel = Button(window, text = "Cancel", bg = "Yellow", command = processCancel)
        btOK.pack()
        btCancel.pack()

        window.mainloop()
    
ProcessButtonEvent()