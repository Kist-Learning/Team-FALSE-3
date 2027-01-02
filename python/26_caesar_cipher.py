def caesar_encrypt(text, shift):
    result = []
    for char in text:
        if char.isalpha():
            base = ord('A') if char.isupper() else ord('a')
            shifted = (ord(char) - base + shift) % 26 + base
            result.append(chr(shifted))
        else:
            result.append(char)
    return "".join(result)


if __name__ == "__main__":
    message = "Hello, GitHub!"
    encrypted = caesar_encrypt(message, 3)
    print("Encrypted:", encrypted)
    print("Decrypted:", caesar_encrypt(encrypted, -3))
