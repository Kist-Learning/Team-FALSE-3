s=input("Binary digits: ").strip()
if not s or set(s)-set("01"): raise ValueError("Invalid binary")
print(int(s,2))
