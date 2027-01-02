a, b, c = map(float, input().split())
if a == 0:
    print(-c / b if b else ("Infinite solutions" if c == 0 else "No solution"))
else:
    r = complex(b * b - 4 * a * c) ** 0.5
    print((-b + r) / (2 * a), (-b - r) / (2 * a))
