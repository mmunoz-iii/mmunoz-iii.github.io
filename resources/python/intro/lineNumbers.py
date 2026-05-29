#Martin Munoz
#Class: ITSE-1359-004
#Lab 6 - 3: Line Numbers
#Description: gets the name of a file, then outputs the contents with a
             #preceding line "#," for each item displayed
#Instructor: Ramiro Salazar

def main():
    lineNumber = 0
    fileName = input("Please Enter the Name of the File: ")
    with open(fileName, "r") as file:
        line = file.readline()
        while line != "":
            print(line)
            line = file.readline()

if __name__ == "__main__":
    main()
