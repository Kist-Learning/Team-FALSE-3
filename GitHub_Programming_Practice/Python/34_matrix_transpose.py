m=[[int(x) for x in input("Row: ").split()] for _ in range(int(input("Rows: ")))]
for row in zip(*m): print(list(row))
