r=int(input("Rows: ")); c=int(input("Columns: "))
a=[[int(x) for x in input().split()] for _ in range(r)]
b=[[int(x) for x in input().split()] for _ in range(r)]
for i in range(r): print([a[i][j]+b[i][j] for j in range(c)])
