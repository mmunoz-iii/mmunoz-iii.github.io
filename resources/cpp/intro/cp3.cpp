/*
	ITSE-1307: C++
	Chapter and Lab: Module 3, Course Project
	Author: Martin Munoz
	Date: 2/19/26
	Description:
		create a menu using a while loop and switch to allow user selection
		until user chooses to quit
*/

#include <iostream>
#include <cmath>
using namespace std;

int main ()
{
	//initialize and assign menu constants
	const int SQRT = 1,
			  POW = 2,
			  GPA = 3,
			  TRIANGLE = 4,
			  QUIT = 0;
	
	//initialize necessary variables
	int choice, 	//user choice selection
		num1,		//first number for user to enter, comparable to x
		num2; 		//second number for user to enter, comparable to y
	double result;	//result of calculations will be assigned to result
	string fName,	//for users first name
		   lName;	//for users last name
		   
	//display welcome and get users name and first choice selection
		cout << "********************************************" << endl;
		cout << "*        Programming 1 Course Project      *" << endl;
		cout << "********************************************" << endl;
		cout << "Please Enter your First Name: ";
		cin >> fName;
		cin.ignore();
		cout << "Please Enter Your Last Name: ";
		cin >> lName;
		cin.ignore();
		cout << "Welcome to My Course Project " << fName << endl;
		cout << "********************************************" << endl;
	
	//create do-while loop for menu and user selection
	do
	{
		
		cout << "|==========================================|" << endl;
		cout << "|Menu Selection:                           |" << endl;
		cout << "|Enter 1 to Calculate a Square Root        |" << endl;
		cout << "|Enter 2 to Enter X to the Power of Y      |" << endl;
		cout << "|Enter 3 to Convert GPA to a Letter Grade  |" << endl;
		cout << "|Enter 4 to Create a Right Triangle        |" << endl;
		cout << "|Enter 0 to Exit                           |" << endl;
		cout << "|==========================================|" << endl;
		
		//get user selection and assign to choice
		cout << "Enter your Choice: ";
		cin >> choice;
		
		//create switch code to run users selection
		switch(choice)
		{
			//user entered 1, get number to calculate and display result
			case SQRT:
				cout << "Square Root Calculator:" << endl;
				cout << "Please Enter a Number to get the Square Root of: ";
				cin >> num1;
				result = sqrt(num1);
				cout << "The Square Root of " << num1 << " is " << result << endl;
				break;
			
			//user selected 2, get number to raise to the power of another number
			case POW:
				cout << "Please Enter the Number to Raise: ";
				cin >> num1;
				cout << "Please Enter the Number to Raise by: ";
				cin >> num2;
				result = pow(num1, num2);
				cout << num1 << " to the Power of " << num2 << " is " << result << endl ;
				break;
				
			//user selected 3, get gpa and display letter grade
			case GPA:
				cout << "GPA Converter:" << endl;
				cout << "Please Enter your Numerical Grade: ";
				cin >> num1;
				if (num1 == 100)
					cout << "Outstanding Job!!! That is a Perfect Score, an A for Sure!" << endl;
				else if (num1 < 100 && num1 >= 90)
					cout << "Great Job, that is an A!" << endl;
				else if (num1 >= 80)
					cout << "Good Job, That is a B!" << endl;
				else if (num1 >= 70)
					cout << "That is a C!" << endl;
				else if (num1 >= 60)
					cout << "Try Harder, that is a D!" << endl;
				else if (num1 >= 0)
					cout << "That is an F!!!" << endl;
				else
					cout << "That is an Invalid Grade, Please Try Again!\n";
				break;
			
			//user selected 4, get number from user to create a right triangle
			case TRIANGLE:
				cout << "Simple Right Triangle:" << endl;
				cout << "Enter a Number, and I will use that to create a Right Triangle for you: " << endl;
				cin >> num1;
				while (num1 < 0)
					{
						cout << "Please Enter a Valid Number: ";
						cin >> num1;
					}
				for (num2 = 1; num2 <= num1; num2++)
					{
						for (int star = 1; star <= num2; star++)
						{
							cout << "*";
						}
						cout << endl;
					}
				break;
			
			//user selected 0, display message and quit program
			case QUIT:
				cout << "Program is now Exiting, have a Good Day!" << endl;
				break;
			
			//user entered an invalid choice, default will be processed
			default:
				cout << "That is an Invalid Choice!" << endl;
				break;
		} 
	} while (choice != 0);	
	return 0;
}
