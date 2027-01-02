m = int(input())
if not 0 <= m <= 100:
    print("Invalid")
else:
    print("a" if m >= 80 else "b" if m >= 60 else "c" if m >= 50 else "d" if m >= 40 else "f")
