#Martin Munoz
#Class: ITSE-1359-004
#Lab 12 - 1: Recursive Printing
#Description:
    #design a recursive program that accepts an integer and prints the number 1 up through n
#Instructor: Ramiro Salazar

#define recursive method to display desired output to screen
def printNum(num, val):
    if num > 0:
        print(val)
        printNum(num - 1, val + 1)

def main():
    #declare and assign beginning value
    val = 1

    #get user input for recursive loop
    userNum = int(input("Please enter an integer: "))

    #call method to run recursive loop
    printNum(userNum, val)

if __name__ == "__main__":
    main()
