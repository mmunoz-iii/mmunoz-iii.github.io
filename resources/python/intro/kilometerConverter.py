#Martin Munoz
#Class: ITSE-1359-004
#Lab 5 - 1 Kilometer Converter
#Description:
    #get kilometer from user to convert to miles using a function
#Instructor: Ramiro Salazar

def main():
    distance = int(input("Please Enter the Total Kilometers to be Converted to Miles: "))
    convert(distance)

def convert(distance, multiplier = .06214):
    miles = distance * multiplier
    print(f"\n{distance:,} Kilometers is {miles:,} Miles after Conversion!")

main()
