/*
	ITSE-1307: C++
	Project 2
	Author: Martin Munoz
	Date: 2/12/26
	Description:
		create a program that uses a switch to perform selected function
*/

#include <iostream>
#include <cmath>
#include <string>

using namespace std;

int main ()
{
	//initialize strings for user name
	string fName, lName;
	
	//initialize and assign constants that will select menu item
	const int SQRT = 1, POW = 2, GPA = 3, EXIT = 0;
	
	//initialize variable for users selection
	int userChoice; 
	
	//all other variables necessary will be added as local variables when called
	
	cout << "****************************************" << endl;
	cout << "*    Programming 1 Course Project: 2   *" << endl;
	cout << "****************************************" << endl;
	cout << "Please Enter your First Name: ";
	cin >> fName;
	cout << "Please Enter your Last Name: ";
	cin >> lName;
	cout << "Welcome to my Course Project " << fName << endl;
	cout << "****************************************" << endl;
	cout << "Enter 1 to Calculate a Square Root" << endl;
	cout << "Enter 2 to Enter X to the Power of Y" << endl;
	cout << "Enter 3 to Convert Numerical GPA to a Letter Grade" << endl;
	cout << "Enter 0 to Exit the Program" << endl;
	cout << "\nPlease Enter your Selection: ";
	cin >> userChoice;
	switch (userChoice)
	{
					
		//user selected 1, perform square root calculation for user
		case SQRT:
			
			//initialize users number for calculation
			double userNum; 
			
			//get info from user for squaring
			cout << "Please enter a number to get the Square Root of: ";
			cin >> userNum;
			cout << "The Square Root of " << userNum << " is " << sqrt(userNum) << "!";
			break;
			
		//user selected 2, perform pow function on x and y
		case POW:
			
			//initialize variables for user numbers
			double x, y, raised;
			
			//get info from user for pow function
			cout << "Enter a number X to raise to the power of Y!" << endl;
			cout << "Enter X: ";
			cin >> x;
			cout << "Enter Y: ";
			cin >> y;
			raised = pow(x, y);
			cout << x << " raised to the power of " << y << " is " << raised << "!"<< endl;
			break;
			
		//user selected 3, perform GPA conversion
		case GPA:
			
			//initialize variable for user input
			double userGPA;
			
			//get info from user for calculation
			cout << "Please enter your GPA: ";
			cin >> userGPA;
			if (userGPA <= 4 && userGPA >= 3.9)
				cout << "Your GPA is an A, OUTSTANDING!" << endl;
			else if (userGPA > 3)
				cout << "Your GPA is a B, Good Job!" << endl;
			else if (userGPA > 2)
				cout << "Your GPA is a C!" << endl;
			else if (userGPA > 1)
				cout << "Your GPA is a D!" << endl;
			else
				cout << "Your GPA is a F!" << endl;
			break;
			
			//user selected 0 to exit program
		case EXIT:
			cout << "Ending Program " << fName << endl;
			break;
						
		default:
			cout << "The Valid Choices are 0 - 3, Please Run the Program Again!" << endl;
			
	}
	
	return 0;
}
