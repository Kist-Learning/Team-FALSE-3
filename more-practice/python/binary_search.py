# Search a sorted array using binary search.
input()
a = list(map(int, input().split()))
key = int(input())
low, high = 0, len(a) - 1
while low <= high:
    mid = (low + high) // 2
    if a[mid] == key:
        print(mid)
        break
    if a[mid] < key:
        low = mid + 1
    else:
        high = mid - 1
else:
    print(-1)
