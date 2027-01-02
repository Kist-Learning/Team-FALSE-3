import math
a, b = 24, 36
g = math.gcd(a, b)
l = abs(a * b) // g
print(f'GCD={g}, LCM={l}')
