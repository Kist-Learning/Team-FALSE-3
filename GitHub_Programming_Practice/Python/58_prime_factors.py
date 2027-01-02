n=int(input("Integer greater than 1: "))
if n<2: raise ValueError("n must be greater than 1")
d=2
while d*d<=n:
    while n%d==0: print(d,end=" "); n//=d
    d+=1
if n>1: print(n,end=" ")
print()
