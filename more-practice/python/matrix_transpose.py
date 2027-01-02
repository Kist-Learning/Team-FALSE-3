# Find the transpose of a 3x3 matrix.
m = [input().split() for _ in range(3)]
for row in zip(*m):
    print(*row)
