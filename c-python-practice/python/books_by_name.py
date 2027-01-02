books = [input().split() for _ in range(int(input()))]
for book in sorted(books, key=lambda b: b[1]):
    print(*book)
