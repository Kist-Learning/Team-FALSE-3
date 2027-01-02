s=input("Letter: ").lower()
print("Vowel" if len(s)==1 and s in "aeiou" else "Consonant" if len(s)==1 and s.isalpha() else "Not a letter")
