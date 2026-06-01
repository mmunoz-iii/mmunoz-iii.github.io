#Martin Munoz
#Class: ITSE-1359-004
#Lab 3 - 3 Age Classifier
#Description:
#   retrieves users age then displays whether they are an:
#   infant, child, teen or adult.
#Instructor: Ramiro Salazar

#request age from user
age = int (input("Please enter your age: "))

#test age and display classifier
if age >= 0 and age < 1: print ("\nThis person is considered an Infant.")
elif age >= 1 and age < 13: print ("\nThis person is considered a Child.")
elif age >= 13 and age < 20: print ("\nThis person is considered a Teenager.")
else: print ("\nThis person is an Adult.")
