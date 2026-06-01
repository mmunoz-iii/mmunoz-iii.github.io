#Martin Munoz
#Class: ITSE-1359-004
#Lab 2 - 2: Sales Prediction
#Description: Calculate a companys predicted annual profit based off of 23%
#Instructor: Ramiro Salazar

#initialize annual profit of 23%
annualProfit = 0.23

#initialize and get annual projected sales from user
projectedSales = float( input("What are the Annual Projected Sales: $"))

#calculate projected annual profit and display
projectedProfit = annualProfit * projectedSales
print(f"The Annual Projected Profit for this Year is ${projectedProfit:,.2f}")
