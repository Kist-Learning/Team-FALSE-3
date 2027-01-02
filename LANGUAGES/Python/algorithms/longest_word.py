def longest_word(sentence):
    words = sentence.split()
    return max(words, key=len, default="")

if __name__ == "__main__": print(longest_word("Practice makes progress every day"))
