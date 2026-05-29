#Martin Munoz
#Class: ITSE-1359-004
#Lab  6 - 4: Item Counter
#Description: program that counts the number of names in a file and displays it
#Instructor: Ramiro Salazar

def main():
    #get the name of the file from user
    fileName = input("Please Enter the File Name: ")
    #initialize counter
    count = 0
    with open(fileName, "r") as file:
        for line in file:
            count += 1

        print(count)

if __name__ == "__main__":
    main()
