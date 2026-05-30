# splitting a string into a list
items = "Jane John Peter Susan".split()
print(items)

# use list to simplify the code
months = "January February March April May June July August September October November December".split()
monthNumber = eval(input("Enter a month number (1 to 12): "))
print("The month is",months[monthNumber - 1])

