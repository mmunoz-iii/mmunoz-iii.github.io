#Martin Munoz
#Class: ITSE-1359-004
#Lab 10 - 2: Car Class
#Description:
    #create a class named car that utilizes year_model, make & speed as classes
    #using main create an object called Car that calls the car class for acceleration/deceleration of object
#Instructor: Ramiro Salazar

class Car:
    
    #define init for data throughput
    def __init__(self, year, make, speed = 0):
        self.__year_model = year
        self.__make = make
        self.__speed = speed

    #define year method for year model of car
    def setYear(self, year):
        self.__year_model = year

    #define make method for make of car
    def setMake(self, make):
        self.__make = make

    #define speed method for speed of car
    def setSpeed(self, speed):
        self.__speed = speed

    #define accelerate method for accelerating car by 5
    def accelerate(self, speed):
        self.__speed += speed

    #define brake method for reducing speed by 5
    def brake(self, speed):
        self.__speed -= speed
        
    #define get year method for returning year model of car
    def getYear(self):
        return self.__year_model
    
    #define get make method for returning make of car
    def getMake(self):
        return self.__make

    #define get speed method for returning speed of car
    def getSpeed(self):
        return self.__speed

def main():

    
    #get car data from user
    carYear = input("What is the Year of the Car: ")
    carMake = input("What is the Make of the Car: ")
    
    #create object for car and pass user provided data to it
    car = Car(carYear, carMake, speed = 0)

    print("I will now accelerate the car by 5, 5 times!")

    #declare counter
    count = 0
    while count < 5:
        print("The car is accelerating...")
        car.accelerate(5)
        print(f"The {car.getYear()} {car.getMake()} is currently going {car.getSpeed()}")
        count += 1

    print(f"\nThe {car.getYear()} {car.getMake()} is currently travelling at {car.getSpeed()} for this acceleration loop!")

    print("\nI will now slow the car by 5, 5 times!")
    while count > 0:
        print("The car is slowing down...")
        car.brake(5)
        print(f"The {car.getYear()} {car.getMake()} is currently going {car.getSpeed()}.")
        count -= 1

    print(f"\nThe {car.getYear()} {car.getMake()} is currently travelling at {car.getSpeed()} for this deceleration loop!")

if __name__ == "__main__":
    main()
