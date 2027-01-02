# Check whether a number is an Armstrong number.
s = input().strip()
total = sum(int(d) ** len(s) for d in s)
if total == int(s):
    print("Armstrong")
else:
    print("Not Armstrong")
