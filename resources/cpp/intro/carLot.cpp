/*
	ITSE-1307: C++
	Chapter and Lab: Module 6, Lab 2 - Car Lot
	Author: Martin Munoz
	Description:
		create a program that utilizes parallel arrays to store car names and their respective MPG values
		using a function that takes both arrays as arguments, determine whether the car is Economical or a Gas Guzzler
		based on fuel consumption
*/

#include <iostream>
#include <string>
using namespace std;

//declare function prototypes
void displayCarDetails(string[], double[], int);
double avgMPG(double[], int);

int main ()
{
	//declare and initialize number of vehicles
	int num = 5;

	//declare and initialize car array for car names
	string cars[num] = {"Car A", "Car B", "Car C", "Car D", "Car E"};

	//declare and initialize miles per gallon for each car
	double mpg[num] = {35.2, 28.6, 33.8, 19.7, 25};

	//display welcome message for user
	cout << "Welcome to the Car Fuel Efficiency Analyzer!" << endl << endl;
	cout << "Car" << "\t\t" << "MPG" << "\t\t" << "Status" << endl;
	cout << "--------------------------------------------" << endl;

	//call function to display car details
	displayCarDetails(cars, mpg, num);

	//call function to average all cars mpg
	cout << "\nThe Average MPG for all Cars in Invetory is: " << avgMPG(mpg, num) << endl;
	return 0;
}

//function to display car details and determine if car is economical or not
void displayCarDetails(string car[], double mpg[], int num)
{
	string eco = "Economical", guzz = "Gas Guzzler";
	for (int i = 0; i < num; i++)
	{
		cout << car[i] << "\t\t" << mpg[i] << "\t\t";
		if (mpg[i] > 30)
		{
			cout << eco << endl;
		}
		else
		{
			cout << guzz << endl;
		}
	}
}

//function to return average mpg for all cars
double avgMPG(double mpg[], int num)
{
	double result = 0;
	for (int i = 0; i < num; i++)
	{
		result += (mpg[i] / num);
	}
	return result;
}
