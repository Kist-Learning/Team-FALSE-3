try:
    a=float(input("Numerator: ")); b=float(input("Denominator: "))
    print(a/b)
except ZeroDivisionError: print("Cannot divide by zero")
except ValueError: print("Please enter valid numbers")
