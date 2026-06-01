/*
	ITSE-1307: C++
	Chapter and Lab: Module 4, Lab 2 - Functions for Even and Odd
	Author: Martin Munoz
	Date: 3/17/26
	Description:
		write multiple functions that take 2 parameters as integers between 100 - 200
		and returns the number of odd/even and the sum of odd/even numbers within
		the range provided by the user. 
		Numbers entered must be validated to be within 100 - 200
*/

#include <iostream>

using namespace std;

//initialize function headers
void message();
int getLow();
int getHigh();
int sumOdd(int, int);
int sumEven(int, int);
int numOdd(int, int);
int numEven(int, int);
void display(int, int, int, int, int, int);

int main()
{
	//initialize variables for data
	int low, high, oddTotal, evenTotal, oddCount, evenCount;
	
	//display message for user 
	message();
	
	//get lowest number from user
	low = getLow();
	
	//get highest number from user
	high = getHigh();
	
	//calculate odd numbers in range
	oddCount = numOdd(low, high);
	oddTotal = sumOdd(low, high);
	
	//calculate even numbers in range
	evenCount = numEven(low, high);
	evenTotal = sumEven(low, high);
	
	//display formatted info to user
	display(low, high, oddCount, oddTotal, evenCount, evenTotal);
	
	return 0;
}

//function to display messge for user about program
void message()
{
	cout << "This program gets two numbers within the range of 100 - 200" << endl;
	cout << "then displays the total number of even and odd numbers in " << endl;
	cout << "the range provided as well as the sum of all even and odd" << endl;
	cout << "numbers in the range." << endl << endl;
}

//function to get, validate and return the lowest number
int getLow()
{
	int low;
	cout << "Please Enter the First Number (lowest) in the Range: ";
	cin >> low;
	while (low < 100 || low > 200)
	{
		cout << "Please Enter a Valid Number (between 100 - 200):";
		cin >> low;
	}
	return low;
}

//function to get, validate and return the highest number
int getHigh()
{
	int high;
	cout << "Please Enter the Second Number (highest) in the Range: ";
	cin >> high;
	while (high < 100 || high > 200)
	{
		cout << "Please Enter a Valid Number (between 100 - 200):";
		cin >> high;
	}
	return high;
}

//function to get count of odd numbers
int numOdd(int low, int high)
{
	//initialize and assign counter for assignment
	int result = 0;
	for (int i = low; i <= high; i++)
	{
		if (i % 2 == 0)
		{
			result += 1;
		}
	}
	return result;
}

//function to calculate the sum of all odd numbers
int sumOdd(int low, int high)
{
	//initialize and assign accumulator for assignment
	int result = 0;
	for (int i = low; i <= high; i++)
	{
		if (i % 2 == 0)
		{
			result += i;
		}
	}
	return result;
}

//function to get count of even numbers
int numEven(int low, int high)
{
	int result = 0;
	for (int i = low; i <= high; i++)
	{
		if (i % 2 != 0)
		{
			result += 1;
		}
	}
	return result;
}

//function to calculate the sum of all even numbers
int sumEven(int low, int high)
{
	int result = 0;
	for (int i = low; i <= high; i++)
	{
		if (i % 2 != 0)
		{
			result += i;
		}
	}
	return result;
}

//function to display the processed information to user
void display(int low, int high, int countOdd, int sumOdd, int countEven, int sumEven)
{
	cout << "\nOdd Numbers Information: " << endl;
	cout << "The Count of all Odd Numbers in the Range of " << low << " to " << high << " is: " << countOdd << endl;
	cout << "The Sum of all Odd Numbers in the Range of " << low << " to " << high << " is: " << sumOdd << endl;
	
	cout << "\nEven Numbers Information: " << endl;
	cout << "The Count of all Even Numbers in the Range of " << low << " to "  << high << " is: " << countEven << endl;
	cout << "The Sum of all Even Numbers in the Range of " << low << " to "  << high << " is: " << sumEven << endl;
}
