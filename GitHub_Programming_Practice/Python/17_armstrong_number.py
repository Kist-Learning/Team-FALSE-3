n=int(input("Integer: ")); digits=str(abs(n))
print("Armstrong" if n>=0 and sum(int(x)**len(digits) for x in digits)==n else "Not Armstrong")
