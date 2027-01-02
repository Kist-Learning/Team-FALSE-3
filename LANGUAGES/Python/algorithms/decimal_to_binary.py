def decimal_to_binary(number):
    if number < 0: raise ValueError("Use a non-negative integer")
    return format(number, "b")

if __name__ == "__main__": print(decimal_to_binary(45))
