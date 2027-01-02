n=int(input("Non-negative integer: "))
if n<0: raise ValueError("Use non-negative integer")
print(bin(n)[2:])
