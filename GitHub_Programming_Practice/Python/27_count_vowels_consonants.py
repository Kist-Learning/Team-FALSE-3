s=input("Text: ").lower()
v=sum(c in "aeiou" for c in s); co=sum(c.isalpha() and c not in "aeiou" for c in s)
print("Vowels:",v,"Consonants:",co)
