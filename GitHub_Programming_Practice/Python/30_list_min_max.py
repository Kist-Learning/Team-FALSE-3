a=[float(x) for x in input("Numbers: ").split()]
if not a: raise ValueError("Enter numbers")
print("Min:",min(a),"Max:",max(a))
