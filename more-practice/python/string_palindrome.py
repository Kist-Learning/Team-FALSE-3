# Check whether a word is a palindrome.
s = input()
if s == s[::-1]:
    print("Yes")
else:
    print("No")
