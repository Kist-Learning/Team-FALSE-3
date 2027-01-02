from collections import Counter
words=input("Text: ").lower().split()
for word,count in sorted(Counter(words).items()): print(word,count)
