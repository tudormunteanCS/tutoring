# INHERITANCE: a class (child) takes the attributes and methods of another class (parent)
# and can add new ones

# parent class
class Person:
    def __init__(self, name, age):
        self.name = name
        self.age = age

    def introduce(self):
        print("My name is", self.name, "and I am", self.age, "years old")


# child class: a Student IS a Person
class Student(Person):
    def __init__(self, name, age, grade):
        super().__init__(name, age)    # call the parent's constructor
        self.grade = grade             # new attribute, only for students

    def study(self):
        print(self.name, "is studying in grade", self.grade)


# another child class: a Teacher IS a Person
class Teacher(Person):
    def __init__(self, name, age, subject):
        super().__init__(name, age)
        self.subject = subject

    def teach(self):
        print(self.name, "teaches", self.subject)


student = Student("Alex", 18, 12)
teacher = Teacher("Maria", 40, "computer science")

# introduce() is written only once, in Person, but both objects have it
student.introduce()
teacher.introduce()

# methods specific to each class
student.study()
teacher.teach()

# isinstance: checks whether an object belongs to a class
print("student is a Person:", isinstance(student, Person))
print("student is a Teacher:", isinstance(student, Teacher))
