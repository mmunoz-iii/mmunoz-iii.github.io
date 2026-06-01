/*
	ITSE-1307: C++
	Module 2, Lab 1 - Monthly Expenses
	Author: Martin Munoz
	Date: 2/04/26
	Description:
		Create a program that calculates a homeowners monthly expense
		Providing user with formatted output that they may print 
*/

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

//start of main
int main()
{
	string month; // initialize string
	double rent, electric, water, total; //initialize and assign variables
	
	//get the current month
	cout << "What is the Current Month: ";
	cin >> month;
	
	//get the cost of rent
	cout << "What is the Cost of Rent: $";
	cin >> rent;
	
	//get the cost of electricity
	cout << "What is the Cost of Electricity: $";
	cin >> electric;
	
	//get the cost of water
	cout << "What is the Cost of Water: $";
	cin >> water;
	
	//sets the precision of digits to show
	cout << setprecision(2) << fixed; 
	
	//display month entered
	cout << "\n\nYour Monthly Expenses for " + month + " are:" << endl;
	
	//display rent entered
	cout << left << setw(15) <<"Rent: ";
	cout << right << setw(8) << "$" << rent << endl;
	
	//display costnof electricity entered
	cout << left << setw(15) << "Electricity: ";
	cout << right << setw(10) << "$" << electric << endl;
	
	//display cost of water entered
	cout << left << setw(15) << "Water :";
	cout  << setw(10) << right << "$" << water << endl;
	
	//display break point
	cout << "---------------------------------------" << endl;
	
	//calculate total
	total = rent + water + electric;
	
	//display total amount needed for month
	cout << left << setw(15) << "Total: ";
	cout << right << setw(8) << "$" << total << endl;
	
	return 0;
}
