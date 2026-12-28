# ABSTRACTION: we say WHAT a class must do, not HOW it does it
# an abstract class is a template: we cannot create objects directly from it

from abc import ABC, abstractmethod


# abstract class: every shape must have area()
class Shape(ABC):
    @abstractmethod
    def area(self):
        pass    # we do not know the formula, it depends on the shape

    # normal method: all shapes inherit it
    def show(self):
        print("the area is", self.area())


class Rectangle(Shape):
    def __init__(self, length, width):
        self.length = length
        self.width = width

    def area(self):
        return self.length * self.width


class Circle(Shape):
    def __init__(self, radius):
        self.radius = radius

    def area(self):
        return 3.14 * self.radius * self.radius


# we use show() without caring about the formula behind it
rectangle = Rectangle(5, 3)
rectangle.show()

circle = Circle(10)
circle.show()

# we cannot create an object from the abstract class
try:
    shape = Shape()
except TypeError:
    print("we cannot create a Shape object")
