x, y = map(float, input().split())
if x == 0 and y == 0:
    print("Origin")
elif x == 0 or y == 0:
    print("Y axis" if x == 0 else "X axis")
else:
    q = ("I" if y > 0 else "IV") if x > 0 else ("II" if y > 0 else "III")
    print("Quadrant", q)
