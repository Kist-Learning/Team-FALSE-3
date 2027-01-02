def gcd(a, b):
    while b: a, b = b, a % b
    return abs(a)

if __name__ == "__main__": print(gcd(84, 30))
