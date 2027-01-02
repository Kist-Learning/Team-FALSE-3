import math
n=int(input("n: "))
if n<0: raise ValueError("n must be non-negative")
print(math.factorial(n))
