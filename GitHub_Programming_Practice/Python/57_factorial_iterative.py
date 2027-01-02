n=int(input("n: ")); result=1
if n<0: raise ValueError("n must be non-negative")
for k in range(2,n+1): result*=k
print(result)
