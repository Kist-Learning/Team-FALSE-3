for _ in range(int(input())):
    name, roll, marks = input().split()
    if int(marks) > 60:
        print(name, roll)
