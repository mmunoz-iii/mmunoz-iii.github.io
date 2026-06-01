#Martin Munoz
#Class: ITSE-1359-004
#Lab 9 - 3: File Encryption and Decryption
#Description:
    #write a program that will encrypt a user defined file
    #write a program that will decrypt a user defined file
    #combining into one program that will use a menu to allow user to choose
    #between functions that will encrypt or decrypt user defined file
#Instructor: Ramiro Salazar

#function to display user menu
def menu():
    choice = 0
    while choice != 3:
        print("  1. File Encryption")
        print("  2. File Decryption")
        print("  3. Exit")
        choice = int(input("Please Make a Selection: "))
        if choice == 1:
            encrypt()
        elif choice == 2:
            decrypt()
        elif choice == 3:
            print("Program Exiting, Goodbye!")
            exit(0)
        else:
            print("\nPlease Make a Valid Selection")

#function to encrypt a user defined file
def encrypt():
    enCrypt = { "a" : "¡", "A" : "¢", "b" : "£", "B" : "¤", "c" : "¥", "C" : "¦",
                "d" : "§", "D" : "¨", "e" : "©", "E" : "ª", "f" : "«", "F" : "¬",
                "g" : "®", "G" : "¯", "h" : "°", "H" : "µ", "i" : "¸", "I" : "º",
                "j" : "»", "J" : "¿", "k" : "À", "K" : "Á", "l" : "Â", "L" : "Ã",
                "m" : "Ä", "M" : "Å", "n" : "Æ", "N" : "Ç", "o" : "È", "O" : "É",
                "p" : "Ê", "P" : "Ë", "q" : "Ì", "Q" : "Í", "r" : "Î", "R" : "Ï",
                "s" : "Ð", "S" : "Ñ", "t" : "Ò", "T" : "Ó", "u" : "Ô", "U" : "Õ",
                "v" : "Ö", "V" : "Ø", "w" : "Ù", "W" : "Ú", "x" : "Û", "X" : "Ü",
                "y" : "Ý", "Y" : "Þ", "z" : "ß", "Z" : "à", " " : " ", "\n" : "\n"}

    #get file name to encrypt
    nCipher = input("Please Enter the Name of the File to Encrypt: ")

    #open file
    inFile = open(nCipher, "r")
    outFile = open("encrypted.txt", "w")

    #get file contents
    data = inFile.readline()
    
    while data != "":
        for ch in data:
            char = enCrypt.get(ch, "not found")
            outFile.write(char)
            
        data = inFile.readline()
        
        
    #close files
    inFile.close()
    outFile.close()
    print(f"File {nCipher} has been Processed!")
        

#function to decrypt a user defined file
def decrypt():
    deCrypt = { "¡" : "a", "¢" : "A", "£" : "b", "¤" : "B", "¥" : "c", "¦" : "C",
                "§" : "d", "¨" : "D", "©" : "e", "ª" : "E", "«" : "f", "¬" : "F",
                "®" : "g", "¯" : "G", "°" : "h", "µ" : "H", "¸" : "i", "º" : "I",
                "»" : "j", "¿" : "J", "À" : "k", "Á" : "K", "Â" : "l", "Ã" : "L",
                "Ä" : "m", "Å" : "M", "Æ" : "n", "Ç" : "N", "È" : "o", "É" : "O",
                "Ê" : "p", "Ë" : "P", "Ì" : "q", "Í" : "Q", "Î" : "r", "Ï" : "R",
                "Ð" : "s", "Ñ" : "S", "Ò" : "t", "Ó" : "T", "Ô" : "u", "Õ" : "U",
                "Ö" : "v", "Ø" : "V", "Ù" : "w", "Ú" : "W", "Û" : "x", "Ü" : "X",
                "Ý" : "y", "Þ" : "Y", "ß" : "z", "à" : "Z", " " : " ", "\n" : "\n"}

    #get file name to decrypt
    dCipher = input("Please Enter the Name of the File to Decrypt: ")

    #open file
    inFile = open(dCipher, "r")

    #get file contents
    data = inFile.readline()

    while data != "":
        message = ""
        for ch in data:
            char = deCrypt.get(ch, "not found")
            message += char

        data = inFile.readline()
    print(message)


    #close files
    inFile.close()
    

    print(f"File {dCipher} has been Processed!")

def main():
    print("Welcome to the File Encryption and Decryption Program!")
    menu()




if __name__ == "__main__":
    main()
