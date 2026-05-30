from tkinter import *

window = Tk()
window.geometry("400x300")
label = Label(window, text = "Welcome to Python")
button = Button(window, text = "Click Me")
label.pack()
button.pack()

window.mainloop()