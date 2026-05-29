/*
	ITSE-1307: C++
	Chapter and Lab: Module 7, Lab 4 - Employee
	Author: Martin Munoz
	Description:
        create a program that manages a list of employees using an array structure
*/

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

//define employee structure for data
struct Employee
{
    string fName;
    string lName;
    int eID;
    int age;
    string gender;
    float salary;
};

//declare function prototypes
void message();
void empHead();
int main ()
{
    //declare constant for number of employees
    const int EMP = 3;

    //declare employee array
    Employee info[EMP];

    //call function to display program message
    message();

    //loop to gather employee data
    for (int i = 0; i < EMP; i++)
    {
        cout << "Please enter Employee #" << i + 1 << "'s Name: ";
        cin >> info[i].fName >> info[i].lName;
        cout << "Please enter " << info[i].fName << "'s Employee ID: #";
        cin >> info[i].eID;
        cout << "Please enter " << info[i].fName << "'s Age: ";
        cin >> info[i].age;
        cout << "Please enter " << info[i].fName << "'s Gender: ";
        cin >> info[i].gender;
        cout << "Please enter " << info[i].fName << "'s Salary: $";
        cin >> info[i].salary;
        cout << endl;
    }

    //print line for display
    cout << endl;

    //function call to display info header
    empHead();

    //declare name variable to hold first and last name
    string fullName = " ";

    //loop to display employee info
    for (int i = 0; i < EMP; i++)
    {
        fullName = (info[i].fName + " " + info[i].lName);
        cout << left << setw(20) << fullName
             << left << setw(12) << info[i].eID
             << left << setw(5) << info[i].age
             << left << setw(10) << info[i].gender
             << left << setw(10) << setprecision(2) << fixed << showpoint << info[i].salary << endl;
    }

    //declare and initialize variables for highest and avg
    double high = 0, avg = 0;
    int index = 0;

    //loop to calculate avg and highest salary
    for (int i = 0; i < EMP; i++)
    {
        avg += info[i].salary;
        if (high < info[i].salary)
        {
            high = info[i].salary;
            index = i;
        }
    }

    //calculate average
    avg = avg / EMP;


    //display highest and avg salary
    cout << "\nThe Highest Salaried Employee is: " << info[index].fName << " " << info[index].lName << " at $"
         << info[index].salary << endl;
    cout << "\nThe Average Overall Salary is: $" << avg << endl;

	return 0;
}
//define function to display program message
void message()
{
    cout << "Welcome to the Employee Data Program" << endl;
    cout << "This program takes in data for employees and displays" << endl;
    cout << "certain statistics related to the employee information entered.\n" << endl;
}

//function to display employee output header
void empHead()
{
    cout << left << setw(20) << "Name"
         << left << setw(12) << "Employee ID"
         << left << setw(5) << "Age"
         << left << setw(10) << "Gender"
         << left << setw(10) << "Salary" << endl;
}
