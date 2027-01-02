import re


def slugify(text):
    text = text.lower().strip()
    text = re.sub(r"[^a-z0-9\s-]", "", text)
    text = re.sub(r"[\s-]+", "-", text)
    return text


if __name__ == "__main__":
    print(slugify("Hello World! This is Python 3."))
