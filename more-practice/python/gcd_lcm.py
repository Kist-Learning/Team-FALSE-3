# Find the GCD and LCM of two positive numbers.
import math

a, b = map(int, input().split())
print(math.gcd(a, b), math.lcm(a, b))
