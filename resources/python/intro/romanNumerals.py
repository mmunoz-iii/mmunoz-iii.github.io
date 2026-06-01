#Martin Munoz
#Class: ITSE-1359-004
#Lab 3 - 4 Roman Numerals
#Description:
#   retrieves an interger from user between 1 - 10, verifies that
#   number is in range then displays the roman numeral equivilant to number
#Instructor: Ramiro Salazar

#get number from user between 1 - 10
number = int (input ("Please Enter a Number Between 1 - 10 to Convert to Roman Numeral: "))
print ("\n")

#test input and display roman numeral
if number == 1: print (f"The Number {number} is I in Roman Numerals.")
elif number == 2: print (f"The Number {number} is II in Roman Numerals.")
elif number == 3: print (f"The Number {number} is III in Roman Numerals.")
elif number == 4: print (f"The Number {number} is IV in Roman Numerals.")
elif number == 5: print (f"The Number {number} is V in Roman Numerals.")
elif number == 6: print (f"The Number {number} is VI in Roman Numerals.")
elif number == 7: print (f"The Number {number} is VII in Roman Numerals.")
elif number == 8: print (f"The Number {number} is VIII in Roman Numerals.")
elif number == 9: print (f"The Number {number} is IX in Roman Numerals.")
elif number == 10: print (f"The Number {number} is X in Roman Numerals.")
else: print (f"The Number {number} Entered is Outside of the Valid Range!")
