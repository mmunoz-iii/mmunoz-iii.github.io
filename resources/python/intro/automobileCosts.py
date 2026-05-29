#Martin Munoz
#Class: ITSE-1359-004
#Lab 5 - 4 Automobile Costs
#Description:
    #write a program that displays the monthly cost and projected yearly
    #cost to upkeep and maintain a vehicle
#Instructor: Ramiro Salazar

def main():
    print("This Program will Calcuate the Current Months Cost of"
          + "\nyour Vehicle then Provide a Projected Yearly Cost!\n")
    #get the cost of the monthly car payment
    carPayment = float(input("Please Enter the Vehicles Monthly Payment Amount: $"))
    #get the cost of insurance
    insurance = float(input("Please Enter the Cost of Insurance for this Month: $"))
    #get the cost of gas
    gas = float(input("Please Enter the Cost of Gas for this Month: $"))
    #get the cost of oil
    oil = float(input("Please Enter the Cost of Oil for this Month: $"))
    #get the cost of tires
    tires = float(input("Please Enter the Cost of the Tires for this Month: $"))
    #get the cost of maintenance
    maint = float(input("Please Enter the Cost of Vehicle Maintenance for this Month: $"))

    #call calcCost function
    calcCost(carPayment, insurance, gas, oil, tires, maint)

def calcCost(car, ins, gas, oil, tire, maint):
    #calculate monthly cost
    monthlyCost = car + ins + gas + oil + tire + maint
    print()
    #output monthly cost
    print(f"The Current Monthly Cost is: \t\t\t${monthlyCost:,.2f}")
    print()
    #output projected yearly cost
    print(f"The Projected Yearly Cost is Approximately: \t${monthlyCost * 12:,.2f}")

main()
