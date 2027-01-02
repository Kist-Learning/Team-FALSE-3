m=float(input("Marks 0-100: "))
if not 0<=m<=100: raise ValueError("Invalid marks")
print("F" if m<40 else "D" if m<50 else "C" if m<60 else "B" if m<80 else "A")
