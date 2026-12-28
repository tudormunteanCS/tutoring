# ENCAPSULATION: the data and the functions that work with it live in the same class,
# and the important data is hidden and can only be changed through methods

class BankAccount:
    # constructor: called automatically when we create an object
    def __init__(self, owner, balance):
        self.owner = owner          # public attribute
        self.__balance = balance    # private attribute (starts with __)

    # the way to read the balance from outside the class
    def get_balance(self):
        return self.__balance

    def deposit(self, amount):
        if amount > 0:
            self.__balance = self.__balance + amount
        else:
            print("invalid amount")

    def withdraw(self, amount):
        if amount <= 0:
            print("invalid amount")
        elif amount > self.__balance:
            print("insufficient funds")
        else:
            self.__balance = self.__balance - amount


account = BankAccount("Alex", 100)
account.__balance = -23232
print(account.__balance)
print(account.get_balance())
print(vars(account))
print("owner:", account.owner)
print("balance:", account.get_balance())

account.deposit(50)
print("after deposit(50):", account.get_balance())

# the methods check the data, so a withdrawal cannot make the balance negative
account.withdraw(1000)
print("after withdraw(1000):", account.get_balance())

# accessing the private attribute directly raises an error
try:
    print(account.__balance)
except AttributeError:
    print("we cannot access __balance directly")
