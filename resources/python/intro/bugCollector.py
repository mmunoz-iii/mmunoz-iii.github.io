#Martin Munoz
#Class: ITSE-1359-004
#Lab: 4 - 1 Bug Collector
#Description:
    #program that keeps a running total of bugs collected for x amount of days
#Instructor: Ramiro Salazar

#output welcome
print("Welcome to the Bug Collection Program!\n")
print("Here we will keep a running total of the number "
      + "\nof bugs collected for a requested number of days.")

#get info from user for number of days and bugs per day
days = int (input ("\nPlease Enter the Number of Days to Calculate: "))

print("\n\nWe will now begin gathering the daily data!\n")

#initialize bug counter
bugs = 0

#begin loop for running total
for counter in range(days):
    daily = int(input(f"Please enter the number of Bugs for Day {counter + 1}: "))
    bugs += daily

#output total number of collected bugs
print(f"\n\nThe Total Number of Bugs Caught Over the {days} Days is: {bugs}")
