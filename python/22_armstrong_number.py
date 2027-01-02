def is_armstrong(n):
    d = str(n)
    return n == sum(int(x)**len(d) for x in d)
print([i for i in range(1, 1000) if is_armstrong(i)])
