while True:
    try:
        num1 = float(input("Enter the first number: "))
        num2 = float(input("Enter the second number: "))
    except ValueError:
        print("Enter a number!")
    operator = input("Enter the operator(+ - * /): ")

    if operator == "+":
        total = num1 + num2
        print(f"{total:.2f}")
    elif operator == "-":
        total = num1 - num2
        print(f"{total:.2f}")
    elif operator == "*":
        total = num1 * num2
        print(f"{total:.2f}")
    elif operator == "/":
        if num2 == 0:
            print("num2 cannot be zero!")
        else:
            total = num1 / num2
            print(f"{total:.2f}")
    else:
        print("Enter a valid operator!")
        operator = input("Enter a valid operator(+ - * /): ")

    more = input("Do you want to continue (y / n): ")
    if more.lower() == "n":
        print("Calculator turn off.")
        break