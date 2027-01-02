# Encrypt a lowercase message by shifting each letter by 3.
result = ""
for ch in input():
    if "a" <= ch <= "z":
        result += chr((ord(ch) - ord("a") + 3) % 26 + ord("a"))
    else:
        result += ch
print(result)
