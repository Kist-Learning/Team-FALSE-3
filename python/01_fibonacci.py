def fibonacci(n):
    a, b = 0, 1
    return [a for _ in range(n) if not (a := (a, b := b, a + b)[0]) or True]

if __name__ == '__main__':
    a, b = 0, 1
    for _ in range(10):
        print(a, end=' ')
        a, b = b, a + b
    print()
