for i in range(1, 6):
    row = [*range(1, i + 1), *range(i - 1, 0, -1)]
    print("  " * (5 - i), *row)
