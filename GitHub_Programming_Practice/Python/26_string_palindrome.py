s="".join(c.casefold() for c in input("Text: ") if c.isalnum())
print("Palindrome" if s==s[::-1] else "Not palindrome")
