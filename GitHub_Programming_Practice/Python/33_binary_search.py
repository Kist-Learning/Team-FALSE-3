a=sorted(map(int,input("Numbers: ").split())); x=int(input("Target: ")); lo,hi=0,len(a)-1
while lo<=hi:
    mid=(lo+hi)//2
    if a[mid]==x: print("Index:",mid); break
    if a[mid]<x: lo=mid+1
    else: hi=mid-1
else: print("Not found")
