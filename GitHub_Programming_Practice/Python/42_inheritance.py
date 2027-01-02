class Person:
    def __init__(self,name): self.name=name
class Student(Person):
    def __init__(self,name,course): super().__init__(name); self.course=course
    def introduce(self): return f"{self.name} studies {self.course}."
print(Student("Mina","Computing").introduce())
