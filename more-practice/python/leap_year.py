# Check whether a year is a leap year.
y = int(input())
if (y % 4 == 0 and y % 100 != 0) or y % 400 == 0:
    print("Leap")
else:
    print("Not leap")
