a=[float(x) for x in input("Numbers: ").split()]
if not a: raise ValueError("Enter numbers")
print("Sum:",sum(a),"Average:",sum(a)/len(a))
