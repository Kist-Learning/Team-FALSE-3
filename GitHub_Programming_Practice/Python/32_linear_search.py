a=list(map(int,input("List: ").split())); x=int(input("Target: "))
print("Index:",a.index(x) if x in a else "Not found")
