# Find the second largest distinct value in an array.
input()
a = list(map(int, input().split()))
values = sorted(set(a))
if len(values) > 1:
    print(values[-2])
else:
    print("None")
