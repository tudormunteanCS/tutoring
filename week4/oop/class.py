# The problem:
name1, balance1 = "ana", 100
name2, balance2 = "ionel", 50

balance1 = balance2 - 25 # Typo

# nu poti avea reguli() de genul
balance1 = balance1 - 500 # GRESIT nu poti scoate de la ATM mai multi bani de cat ai in cont

# daca ar fi sa adaugi un field nou (age) ar trebui sa adaugi pentru fiecare variabila
age1 = 23
age2 = 15

# in clase adaugarea se face mult mai usor in constructorul clasei - vezi mai jos


# - o clasa este un blueprint - o schema - un template definit de catre user
# - este facuta pentru a crea obiecte din tipul clasei carente
# - se pot creea mai multe obiecte dintr-o clasa
# - o clasa are variabile (fields) si metode(functii)

# ce este "self"? - obiectul curent
# alexCar.accelerate(50) === Car.accelerate(alexCar,50)

class Car:
    
    def __init__(self): # Constructor empty
        pass

    def __init__(self, brandName=None, horsePowers=0):
        self.__brandName = brandName      # private attribute (starts with __)
        self.__horsePowers = horsePowers

    # getters: read a private attribute
    def getBrandName(self):
        return self.__brandName

    def getHorsePowers(self):
        return self.__horsePowers

    # setters: change a private attribute
    def setBrandName(self, brand):
        self.__brandName = brand

    def setHorsePowers(self, horsepwrs):
        if horsepwrs >= 0:
            self.__horsePowers = horsepwrs
        else:
            print("invalid horse powers")

    def accelerate(self,speed=0):
        print(f"{self.__brandName} started accelerating!\n")
        if speed != 0:
            print(f"{self.__brandName} started accelerating with {speed} km/h!\n")

    def startBreak(self):
        print(f"{self.__brandName} started breaking!\n")


alexCar = Car("BMW",100)
print(alexCar.getBrandName())
print()
alexCar.accelerate()

tudorCar = Car("Nissan")
tudorCar.startBreak()

ionelCar = Car()
ionelCar.startBreak()

# using the setters
ionelCar.setBrandName("Dacia")
ionelCar.setHorsePowers(90)
print(ionelCar.getBrandName(), ionelCar.getHorsePowers())

ionelCar.setHorsePowers(-50)      # rejected by the setter
print(ionelCar.getHorsePowers())  # still 90


# tema
# a Book class with a title and a number of pages, a Library class that stores books, and a method that returns the longest book.