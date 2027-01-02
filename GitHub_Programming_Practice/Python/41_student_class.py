class Student:
    def __init__(self,name,roll,marks): self.name,self.roll,self.marks=name,roll,marks
    def display(self): print(f"{self.name} | {self.roll} | {self.marks}")
s=Student(input("Name: "),int(input("Roll: ")),float(input("Marks: "))); s.display()
