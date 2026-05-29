#Martin Munoz
#Class: ITSE-1359-004
#Lab: 4 - 3 Budget Analysis
#Description:
    #program that calculates wheter the user is
    #over or under budget after expenses
#Instructor: Ramiro Salazar

#output welcome text
print("Welcome to the Budget Analysis Program!\n")

#request users monthly saved budget
monthlyBudget = float(input("Please Enter your Monthly Budget Amount: $"))

#request number of bills to pay
numBill = float(input("\nHow Many Bills are there to Pay: "))

#initialize loop variables
num = 1         #loop starting variable
total = 0       #totals accumalation

#loop for retrieving each bill amount and totaling them
while num <= numBill:
    billAmount = float(input(f"\nPlease Enter the Amount Due for Bill #{num}: $"))
    total += billAmount
    num += 1

#variable for amount remaining or owed
totalLeft = monthlyBudget - total

print(f"\nThe Total Amount Due is ${total:,.2f}\n")

#if statement for output of proper message
if totalLeft > total:
    print(f"You have {totalLeft:,.2f} Remaining!")
else:
    print(f"You are in the Red with {totalLeft:,.2f} Owed!!!")

    
