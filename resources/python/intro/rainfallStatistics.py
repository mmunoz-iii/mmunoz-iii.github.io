#Martin Munoz
#Class: ITSE-1359-004
#Lab 7 - 3: Rainfall Statistics
#Description:
    #this program will request the monthly rainfall for the year then output the total yearly rainfall
    #the average monthly rainfall and the lowest and highest rainfall months for user
#Instructor: Ramiro Salazar


MONTHS = 12

def main():

    #display welcome message for user
    print("This program will calculate the total rainfall for the year, the average monthly")
    print("rainfall and the months with the highest and lowest rainfall amounts.")
    print("Using the rainfall data you provide per month of the year!\n")

    #initialize and assign variables
    total = 0
    monthly = [0] * MONTHS

    #create for loop to retrieve required data
    for index in range(len(monthly)):
        monthly[index] = float(input(f"Please Enter the Total Rainfall for Month #{index + 1}: "))
        total += monthly[index]

    #display yearly rainfall
    print(f"\nThey Yearly Total of Rainfall is: {total:.2f}.")

    #initialize and assign average
    average = (total / MONTHS)
    
    #display average montlhy rainfall
    print(f"\nThe Average Monthly Rainfall is: {average:.2f}")

    #initialize low and high for assignment
    low = 0
    high = 0

    #get low month idex from list
    low = min(monthly)
    lowIndex = monthly.index(low)
    print(f"\nThe Lowest Rainfall was in Month {lowIndex + 1}")

    #get high month idex from list
    high = max(monthly)
    highIndex = monthly.index(high)
    print(f"\nThe Highest Rainfall was in Month {highIndex + 1}")


if __name__ == "__main__":
    main()
