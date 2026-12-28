# POLYMORPHISM: the same method behaves differently, depending on the object

class Animal:
    def __init__(self, name):
        self.name = name

    def make_sound(self):
        print(self.name, "makes a sound")


# each child class can rewrite make_sound() (overriding)
class Dog(Animal):
    def make_sound(self):
        print(self.name, "says woof")


class Cat(Animal):
    def make_sound(self):
        print(self.name, "says meow")


# does not rewrite make_sound(), so it uses the one from Animal
class Fish(Animal):
    pass


animals = [Dog("Rex"), Cat("Mitzi"), Fish("Nemo")]

# the same call for all of them; Python picks the right version by itself
# without polymorphism we would need ifs: if it is a dog..., if it is a cat...
for animal in animals:
    animal.make_sound()
