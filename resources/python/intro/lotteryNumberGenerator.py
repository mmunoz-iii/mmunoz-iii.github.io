#Martin Munoz
#Class: ITSE-1359-004
#Lab 7 - 2: Lottery Number Generator
#Description:
    #design a program that generates a random 7 digit lottery number from 0 - 9
    #each number should be assigned to a list, use a for loop to display the list
#Instructor: Ramiro Salazar

#import required for random number generation
import random

#main function to run program
def main():
    #initialize and assign constant for number of digits 
    DIGITS = 7

    #create list for assignment of random numbers
    lotNumbers = [0] * DIGITS

    #for loop to assign random number to list index
    for count in range(DIGITS):
        lotNumbers[count] = random.randint(0, 9)

    #for loop to output list numbers generated
    for index in lotNumbers:
        print(index)


if __name__ == "__main__":
    main()
