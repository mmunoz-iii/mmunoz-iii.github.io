/*
	ITSE-1307: C++
	Chapter and Lab: Module , Lab
	Author: Martin Munoz
	Date:
	Description:
*/

#include <iostream>
#include <string>

using namespace std;
namespace mathNamespace
{
	int add(int a, int b)
	{
		return a + b;
	}

	int subtract(int a, int b)
	{
		return a - b;
	}

	int multiply(int a, int b)
	{
		return a * b;
	}
}
namespace stringNamespace
{
	bool isPalindrome(string word)
	{
		//declare strings for checking entered word
		string reverse;
		bool result;


        return result;
	}

	string reverseString(string word)
	{
	    string result;
	    for (int i = 0; i < word.length(); i++)
	    {
	    	
		}

		return result;
	}
}
namespace printNamespace
{
	void printWelcomeMessage()
	{
		//display program welcome
		cout << "Welcome to the Namespace Demo Program!" << endl;

		//declare user choice and variables
		int choice, subChoice, a, b;
		string input;

		//loop to get user selection
		do
		{
			cout << "  1. Math Operations" << endl;
			cout << "  2. String Operations" << endl;
			cout << "  3. Exit" << endl;
			cout << "\nEnter your choice: ";
			cin >> choice;

			//user selected math namespace
			if (choice == 1)
			{
				cout << "Choose an Operation:" << endl;
				cout << "  1. Addition" << endl;
				cout << "  2. Subtraction" << endl;
				cout << "  3. Multiplication" << endl;
				cout << "\nEnter your Choice: ";
				cin >> subChoice;
				cout << "Enter two integers: ";
				cin >> a >> b;

				if (subChoice == 1)
				{
					cout << "Result: " << mathNamespace::add(a, b) << endl << endl;
				}
				else if (subChoice == 2)
				{
					cout << "Result: " << mathNamespace::subtract(a, b) << endl << endl;
				}
				else if(subChoice == 3)
				{
					cout << "Result: " << mathNamespace::multiply(a, b) << endl << endl;
				}
				else
				{

				}
			}

			//user selected string namespace
			else if (choice == 2)
			{
				cout << "Choose an Operation:" << endl;
				cout << "  1. Check for Palindrome" << endl;
				cout << "  2. Reverse String" << endl;
				cout << "\nEnter your Choice: ";
				cin >> subChoice;
				cout << "Enter a string: ";
				getline(cin, input);

				if (subChoice == 1)
				{

				}
				else if (subChoice == 2)
				{

				}
				else
				{

				}
			}

			//user selected program exit
			else if (choice == 3)
			{
				cout << "\nGoodbye! Thank you for using the Namespace Demo Program!" << endl;
			}

			//user entered an invalid selection
			else
			{

			}
		} while (choice != 3);
	}

	void printErrorMessage(string)
	{

	}
}

int main ()
{
	printNamespace::printWelcomeMessage();

	return 0;
}
