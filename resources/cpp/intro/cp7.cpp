/*
	ITSE-1307: C++
	Chapter and Lab: Module 4, Course Project
	Author: Martin Munoz
	Date: 5/09/26
	Description:
		create a menu using a while loop and switch to allow user selection
		until user chooses to quit
		refactor options 3 and 4 to be functions
		add options 5 and 6 for calculating pay and interest earned
		move header to a void function for displaying to screen
		use function to update name via pass by value
		added the grade functions for calculating and displaying grade average
		added struct contacts to create a contact card structyre
*/

#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using namespace std;

//structure to hold contact card details
struct ContactCard
{
    string fName = "";
    string lName = "";
    string phone = "";
};

void gpa(int);
void triangle(int);
double calculatePay(double, double, int);
void displayInterest();
void header();
void getName(string &, string &);
void getGrades(double []);
void displayGrades(double []);
double averageGrades(double []);
void printContact(ContactCard [], int);

//declare global constants
const int MAX_HOURS = 40, NUM_GRADES = 5, NUM_CONTACTS = 3;

int main ()
{
	//declare and initialize constants
	const int SQRT = 1,
			  POW = 2,
			  GPA = 3,
			  TRIANGLE = 4,
			  PAY = 5,
			  INTEREST = 6,
			  GRADES = 7,
			  CONTACTS = 8,
			  QUIT = 0;

	//initialize necessary variables
	int choice, 	//user choice selection
		num1,		//first number for user to enter, comparable to x
		num2; 		//second number for user to enter, comparable to y

	double result,	//result of calculations will be assigned to result
		   payRate, //user entered pay rate
		   hours,	//hours worked
		   pay,		//variable for pay to be stored
		   grades[NUM_GRADES];   //array to hold grades to average

	string fName = "",	//for users first name
		   lName = "";	//for users last name

    //declare and assign contact card details
    ContactCard contacts[NUM_CONTACTS]
    {
        {"Kevin", "Roark", "(210) 837-0600"},
        {"Bart", "Simpson", "(210) 444-1234"},
        {"Sally", "Smith", "(210) 324-7895"}
    };

	//display welcome and get users name and first choice selection
		header();
		getName(fName, lName);
		cout << "Welcome to My Course Project " << fName << endl;
		cout << "********************************************" << endl;

	//create do-while loop for menu and user selection
	do
	{
		cout << endl;
		cout << "|==========================================|" << endl;
		cout << "|Menu Selection:                           |" << endl;
		cout << "|Enter 1 to Calculate a Square Root        |" << endl;
		cout << "|Enter 2 to Enter X to the Power of Y      |" << endl;
		cout << "|Enter 3 to Convert GPA to a Letter Grade  |" << endl;
		cout << "|Enter 4 to Create a Right Triangle        |" << endl;
		cout << "|Enter 5 to Calculate Pay                  |" << endl;
		cout << "|Enter 6 to Calculate Interest Earned      |" << endl;
		cout << "|Enter 7 to Calculate Grades               |" << endl;
        cout << "|Enter 8 to Print Contacts                 |" << endl;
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
				gpa(num1);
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
				triangle(num1);
				break;

			//user selected 5, get pay rate and hours then call function to calculate pay
			case PAY:
				cout << "Simple Pay Calculator" << endl;

				//get user hours worked
				cout << "Please Enter Number of Hours Worked: ";
				cin >> hours;
				while (hours < 0 || hours > 90)
				{
					cout << "Please Enter a Valid Number of Hours Worked: ";
					cin >> hours;
				}

				//get user pay rate
				cout << "Please Enter the Rate of Pay: $";
				cin >> payRate;
				while (payRate < 0 || payRate > 125)
				{
					cout << "Please Enter a Valid Pay Rate: $";
					cin >> payRate;
				}

				//call function to calculate pay
				pay = calculatePay(payRate, hours, MAX_HOURS);

				//set output format
				cout << setprecision(2) << showpoint << fixed;

				//display users gross pay
				cout << "Pay Earned for " << hours << " Hours at " << payRate;
				cout << " an Hour is: $" <<  pay << endl;
				break;

			//user selected 6, call display interest to calculate interest over the next 5 years
			case INTEREST:
				cout << "Simple Interest Calculator" << endl;

				//call function to get and display data requested
				displayInterest();
				break;

            //user selected 7, calculate grades and display average
            case GRADES:
                getGrades(grades);
                break;

            //user selected 8, call function to print contacts
            case CONTACTS:
                printContact(contacts, NUM_CONTACTS);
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

void header()
{
	cout << "********************************************" << endl;
	cout << "*        Programming 1 Course Project      *" << endl;
	cout << "********************************************" << endl;
}

void getName(string &fName, string &lName)
{
	cout << "Please Enter your First Name: ";
	cin >> fName;
	cin.ignore();
	cout << "Please Enter Your Last Name: ";
	cin >> lName;
	cin.ignore();
}
void gpa(int num1)
{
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
}

void triangle(int num1)
{
	for (int num2 = 1; num2 <= num1; num2++)
	{
		for (int star = 1; star <= num2; star++)
		{
			cout << "*";
		}
		cout << endl;
	}
}

//function to calculate gross pay from data user provided
double calculatePay(double pay, double hours, int max)
{
	double result = 0;	//declare and initialize result for calculations
	double otHours = 0,	//declare and initialize variable for overtime hours
		   otPay = 1.5;	//declare and initialize overtime pay rate multiplier

	if (hours > 40)
	{
		otHours = hours - max;
		result = ((pay * max) + (otHours * pay * otPay));
	}
	else
	{
	result = pay * hours;
	}

	return result;
}

//function to display interest rate over 5 years from user provided data
void displayInterest()
{
	//declare and initialize variables to store user data
	double bal = 0, interest = 0;

	//get user data
	cout << "Enter Initial Balance: $";
	cin >> bal;
	cout << "Please Enter Interest Rate: ";
	cin >> interest;

	for (int i = 1; i <= 5; i++)
	{
		bal += bal * interest;
		cout << "Earned in Year " << i << ": " << bal << endl;
	}
}

//function to get grades from user
void getGrades(double grades[])
{
    double avg;     //gets the grade average for display
    cout << "Grade Calculator: " << endl;
    for (int i = 0; i < NUM_GRADES; i++)
    {
        cout << "Enter Grade " << (i + 1) << ": ";
        cin >> grades[i];
    }
    displayGrades(grades);
    avg = averageGrades(grades);
    cout << "The grade Average is " << setprecision(2) << showpoint << fixed << avg << endl;
}

//function to display entered grades
void displayGrades(double grades[])
{
    for (int i = 0; i < NUM_GRADES; i++)
    {
        cout << "Grade " << (i + 1) << ": " << grades[i] << endl;
    }
}

//function to calculate the average grade from grades provided
double averageGrades(double grades[])
{
    double result = 0;
    for (int i = 0; i < NUM_GRADES; i++)
    {
        result += grades[i];
    }
    return (result / NUM_GRADES);
}

//function to print contact card to display
void printContact(ContactCard c[], int n)
{
    cout << "\nContact List:" << endl;

    //loop to print contact details
    for (int i = 0; i < n; i++)
    {
        cout << "Name:\t" << c[i].fName << " " << c[i].lName << endl;
        cout << "Phone:\t" << c[i].phone << endl << endl;
    }
}
