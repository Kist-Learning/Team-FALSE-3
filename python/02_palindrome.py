def is_palindrome(s):
    s = str(s).lower().replace(' ', '')
    return s == s[::-1]

if __name__ == '__main__':
    print(is_palindrome('radar'), is_palindrome('12321'))
