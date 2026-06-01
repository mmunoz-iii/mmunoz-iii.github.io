#Martin Munoz
#Class: ITSE-1359-004
#Lab 9 - 4: Unique Words
#Description:
    #program that opens a user defined text file then displays all of the unique words within that file
    #the program will use a set to hold each unique word
#Instructor: Ramiro Salazar

def main():
    print("This program will retrieve and display every unique word within a text file of your choice!")
    userFile = input("Please Enter the Name of the File: ")

    #open user defined file
    with open(userFile, "r") as data:

        #declare variable for set
        unique = set()

        #get data from file
        line = data.readline()

        #split data into words
        line = line.split()

        #use for loop to iterate over words and add them to the unique variable
        for string in line:
            unique.add(string)

        #display all unique words to screen for review
        print(unique)

if __name__ == "__main__":
    main()
