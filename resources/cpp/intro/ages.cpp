/*
	ITSE-1307: C++
	Chapter and Lab: Module 6, Lab 1 - Ages
	Author: Martin Munoz
	Description:
		Create a program that retrieves 5 ages from user and stores them in an array
		using 3 functions get the average age, lowest age and highest age and display them on screen
*/

#include <iostream>
using namespace std;

//declare function prototypes
double averageAge(int[]);
int lowestAge(int[]);
int highestAge(int[]);

//declare constant for number of ages to enter
const int AGES = 5;

int main ()
{
	//declare and assign ages variable to hold user provided ages
	int age[AGES];

	//declare and initialize counter for loops control
	int count = 0;

	//display program message
	cout << "Welcome to the Age Statistics Calculator!" << endl;

	//get ages from user for storing and calculating
	cout << "Please enter 5 ages seperated by spaces: ";

	for (count; count < AGES; count++)
	{
		cin >> age[count];
	}

	//display user entered data
	cout << "Ages entered: " << age[0];
	for (count = 1; count < AGES; count++)
	{
		cout << ", " << age[count];
	}

	//call functions and display calculations
	cout << "\n\nAverage Age: " << averageAge(age) << endl;
	cout << "Highest Age: " << highestAge(age) << endl;
	cout << "Lowest Age: " << lowestAge(age) << endl;

	return 0;
}

//function to return the average age entered
double averageAge(int age[])
{
	double result;
	for (int i = 0; i < AGES; i++)
	{
		result += age[i];
	}
	return (result / AGES);
}

//function to return the lowest age entered
int lowestAge(int age[])
{
	int result = age[0];
	for (int i = 0; i < AGES; i++)
	{
		if (result < age[i])
		{
			result = age[i];
		}
		else
		{
			result = result;
		}
	}
	return result;
}

//function to return highest age entered
int highestAge(int age[])
{
	int result = age[0];
	for (int i = 0; i < AGES; i++)
	{
		if (result > age[i])
		{
			result = age[i];
		}
		else
		{
			result = result;
		}
	}
	return result;
}
