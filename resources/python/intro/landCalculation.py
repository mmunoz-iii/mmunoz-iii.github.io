#Martin Munoz
#Class: ITSE-1359-004
#Lab 2 - 3: Land Calculation
#Description: Calculates total Acres from user input of square feet
#Instructor: Ramiro Salazar

#initialize and assign 1 acre of square feet
acre = 43560

#get square feet of land in question
squareFeet = float (input ("Please Enter the Total Square Feet of Land: "))

#calculate acres from square feet
calculatedAcres = squareFeet / acre

#display total acres from calculation
print(f"The Total Acres from {squareFeet:,.2f}sqft is {calculatedAcres:,.2f} Acres.")
