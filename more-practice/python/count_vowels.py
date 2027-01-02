# Count the vowels in a line of text.
text = input().lower()
count = sum(ch in "aeiou" for ch in text)
print(count)
