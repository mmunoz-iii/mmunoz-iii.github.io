/*
	ITSE-1307: C++
	Chapter and Lab: Module 7, Lab 2 - Car Lot
	Author: Martin Munoz
	Description:
        create an inventory program for a car lot that keeps track of the make, model, year and prices
        of the vehicles in inventory
        the program will display the total inventory of the car lot and total value of all cars
*/

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

//define structure to hold inventory
struct Inventory
    {
        string make;
        string model;
        int year;
        double price;
    };

//declare function prototypes
void message();
void invList(Inventory[], int);
void invVal(Inventory[], int);

int main ()
{
    //constant to hold number of vehicles
    const int CARS = 5;

    //declare and assign array with car data
    Inventory carLot[CARS] =
    {
        {"Chevy", "Camaro", 1973, 26500},
        {"Chevy", "Corvette", 1971, 32500},
        {"Dodge", "Viper", 1993,65000},
        {"Ford", "Mustang", 1967, 32000},
        {"Ford", "GT 5000", 1967, 67000}
    };

    //call functions
    message();
    invList(carLot, CARS);
    invVal(carLot, CARS);

	return 0;
}

//define message function
void message()
{
    cout << "Welcome to the ACCD Car Lot!" << endl;
    cout << left << setw(5) << "#"
         << left << setw(10) << "Make"
         << left << setw(10) << "Model"
         << left << setw(6) << "Year"
         << left << setw(12) << "Price" << endl;
}
//define function to display inventory
void invList(Inventory lot[], int num)
{
    for (int i = 0; i < num; i++)
    {
        cout << left << setw(5) << i + 1
             << left << setw(10) << lot[i].make
             << left << setw(10) << lot[i].model
             << left << setw(6) << lot[i].year
             << left << setw(12) << fixed << showpoint << setprecision(2) << lot[i].price
             << endl;
    }
}

//define function to display total value of inventory
void invVal(Inventory carLot[],int num)
{
    int sum = 0;
    for (int i = 0; i < num; i++)
    {
        sum += carLot[i].price;
    }
    cout << "\n\nTotal Value of Inventory is: $" << sum << endl;
}
