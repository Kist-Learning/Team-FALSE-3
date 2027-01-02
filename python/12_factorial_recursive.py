def fact(n): return 1 if n <= 1 else n * fact(n - 1)
print([fact(i) for i in range(1, 8)])
