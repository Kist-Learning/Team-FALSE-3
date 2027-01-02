n, i = int(input()), 1
while n > 0:
    if str(i) == str(i)[::-1]:
        print(i, end=" ")
        n -= 1
    i += 1
