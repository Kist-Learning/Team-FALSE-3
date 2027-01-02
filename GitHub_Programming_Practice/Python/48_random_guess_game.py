import random
secret=random.randint(1,100)
for attempt in range(7):
    guess=int(input("Guess 1-100: "))
    if guess==secret: print("Correct!"); break
    print("Too low" if guess<secret else "Too high")
else: print("The number was",secret)
