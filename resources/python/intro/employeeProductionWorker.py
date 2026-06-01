#Martin Munoz
#Class: ITSE-1359-004
#Lab 11 - 1: Employee and Production Worker Classes
#Description:
    #write an employee class that keeps employee name and number
    #write a production worker subclass that keeps shift number and hourly payrate
#Instructor: Ramiro Salazar

#define the employee class to hold name and emp number
class Employee:

    #gets data to assign to variables
    def __init__(self, name, number):
        self.__name = name
        self.__id = number

    #set employee name
    def setName(self, name):
        self.__name = name

    #set employee ID number
    def setID(self, number):
        self.__id = number

    #returns employee name
    def getName(self):
        return self.__name

    #returns employee ID number
    def getID(self):
        return self.__id

class ProductionWorker(Employee):

    #gets data to assign to variables
    def __init__(self, name, number, shift, rate):
        Employee.__init__(self, name, number)
        self.__shift = shift
        self.__payRate = rate

    #set employee shift day/night
    def setShift(self, shift):
        self.__shift = shift

    #set employees pay rate
    def setPay(self, rate):
        self.__payRate = rate

    #return employee shift
    def getShift(self):
        return self.__shift

    #return employee pay rate
    def getPay(self):
        return self.__payRate

def main():
  
    #get user data
    empName = input("Please Enter the Employees Name: ")
    empID = int(input("Please Enter the Employees ID Number: "))
    empShift = int(input("Please Enter the Employees Shift Detail (1 - Day, 2 - Night): "))

    while empShift < 1 or empShift > 2:
        empShift = int(input("Please Enter a Valid Shift (1 - Day, 2 - Night): "))

    rate = float(input("Please Enter the Employees Hourly Pay Rate: $"))

    info = ProductionWorker(empName, empID, empShift, rate)

    print()
    print("The Employees Info you Entered is:")
    print(f"Employee Name: {info.getName()}")
    print(f"ID #: {info.getID()}")
    print(f"Employee Shift: {info.getShift()}")
    print(f"Pay Rate: {info.getPay():.2f}")
    print()


if __name__ == "__main__":
    main()
