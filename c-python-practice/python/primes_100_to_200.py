print(*[n for n in range(100, 201) if all(n % i for i in range(2, int(n ** 0.5) + 1))])
