from collections import Counter
import re

def word_frequency(text):
    words = re.findall(r"[a-zA-Z']+", text.lower())
    return Counter(words)

if __name__ == "__main__": print(word_frequency("Code, code; learn Python!"))
