import sys
text = sys.stdin.read()
print(len(text), len(text.split()), text.count("\n"))
