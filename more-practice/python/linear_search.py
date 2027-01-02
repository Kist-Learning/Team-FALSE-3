# Search for a value in an array one item at a time.
input()
a = list(map(int, input().split()))
key = int(input())
if key in a:
    print(a.index(key))
else:
    print(-1)
