a,b=map(int,input("Start end: ").split())
for n in range(max(2,a),b+1):
    if all(n%d for d in range(2,int(n**0.5)+1)): print(n,end=" ")
print()
