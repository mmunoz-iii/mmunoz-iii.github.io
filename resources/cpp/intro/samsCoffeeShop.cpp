/*
	ITSE-1307: C++
	Chapter and Lab: Module 4, Lab CO - 5 Sams Coffee Shop
	Author: Martin Munoz
	Date: 3/19/26
	Description:
		create a program that allows a coffee shop user to sale coffee of
		different sizes, display sold coffees/amount sold/profit made using a menu
*/

#include <iostream>
#include <iomanip>

using namespace std;

//declare and initialize coffee size price global constants
const double SMALL = 1.75, 		//price of small coffee
			 MEDIUM = 1.90, 	//price of medium coffee
			 LARGE = 2.00;		//price of large coffee

//declare and initialize global variables to store data
double sCount = 0,		//count of small coffee sold
	   mCount = 0, 		//count of medium coffee sold
	   lCount = 0, 		//count of large coffee sold
	   sSold = 0, 		//total sales from small coffee
	   mSold = 0, 		//total sales from medium coffee
	   lSold = 0, 		//total sales from large coffee
	   total = 0,		//total sales from all coffee
	   gain = 0; 		//total profit made from coffee sales

//declare function prototypes
void header();
void menu();
void selection();
void sell();
void sold();
void sales();
void profit();

int main()
{
	header();
	menu();

	return 0;
}

//display coffee shop name
void header()
{
	cout << "**************************************************" << endl;
	cout << "*              Sam's Coffee Shop                 *" << endl;
	cout << "**************************************************" << endl;
}

//display menu for user selection
void menu()
{
	int choice;
	do
	{
		cout << "Please make a selection from the following Menu:" << endl;
		cout << "  1) Sell a Coffee" << endl;
		cout << "  2) Show Number of Cups Sold of Each Size" << endl;
		cout << "  3) Show Total Amount of Coffee Sold" << endl;
		cout << "  4) Show Total Profit" << endl;
		cout << "  5) Quit Program" << endl;
		cout << "Enter Selection (1 - 5): ";
		cin >> choice;
		while (choice < 1 || choice > 5)
		{
			cout << "Please Enter a Valid Selection (1 - 5): ";
			cin >> choice;
		}

		switch(choice)
		{
			case 1:
				sell();
				break;

			case 2:
				sold();
				break;

			case 3:
				sales();
				break;

			case 4:
				profit();
				break;

			default:
				exit(0);
				break;
		}
		cout << endl;
	} while (choice != 5);

}

//function to sell a coffee and update variables
void sell()
{
	int choice = 0;
	cout << "\nSize and Price Options" << endl;
	cout << "  1) Small (9oz): $" << SMALL << endl;
	cout << "  2) Medium (12oz.): $" << MEDIUM << endl;
	cout << "  3) Large (15oz.): $" << LARGE << endl;
	cout << "Enter Selection (1 - 3): ";
	cin >> choice;
	while (choice < 1 || choice > 3)
	{
		cout << "Please Enter a Valid Selection (1 - 3): ";
		cin >> choice;
	}
	if (choice == 1)
	{
		sCount++;
		sSold += SMALL;
	}
	else if (choice == 2)
	{
		mCount++;
		mSold += MEDIUM;
	}
	else
	{
		lCount++;
		lSold += LARGE;
	}
}

//function to display overall cups sold for each size of coffee
void sold()
{
	cout << "\nThe Total Number of Coffee Cups Sold" << endl;
	cout << "Small (9oz.): " << sCount << " cups totaling $" << sSold << endl;
	cout << "Medium (12oz.): " << mCount << " cups totaling $" << mSold <<endl;
	cout << "Large (15oz.): " << lCount << " cups totaling $" << lSold << endl << endl;
}

//function to display the total amount of sales made from the coffee sold
void sales()
{
	//variable to calculate total sales
	total = sSold + mSold + lSold;

	cout << "\nThe Total Amount Made from Coffee Sales is: $" << total << endl << endl;
}

void profit()
{
	//variable to calculate total profit
	gain = total * .25;

	cout << "\nThe Total Profit Made from Coffee Sales is: $" << gain << endl << endl;
}
