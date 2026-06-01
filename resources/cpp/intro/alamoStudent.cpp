/*
	ITSE-1307: C++
	Chapter and Lab: Module 7, Lab 3 - Alamo Student
	Author: Martin Munoz
	Description:
        create a program that manages a list of students using a structure and an array
*/

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

//define student structure for data
struct Student
{
    string name;
    string bID;
    int age;
    double gpa;
    string email;
    string phone;
};

//declare const for num of students to store
const int NUM = 3;

//declare function prototypes
void message();
void displayInfo();

int main ()
{
    Student info[NUM];

    message();

    //retrieve student data from user for storing in array
    for (int i = 0; i < NUM; i++)
    {
        cout << "\nPlease enter Student #" << i + 1 << "'s Details:" << endl;
        cout << "Student #" << i + 1 << " Name: ";
        getline(cin, info[i].name);
        cout << "Please enter Student #" << i + 1 << "'s Banner ID: ";
        cin.ignore();
        getline(cin, info[i].bID);
        cout << "Please enter Student #" << i + 1 << "'s Age: ";
        cin >> info[i].age;
        cout << "Please enter Student #" << i + 1 << "'s GPA: ";
        cin >> info[i].gpa;
        cout << "Please enter Student #" << i + 1 << "'s E-Mail: ";
        cin.ignore();
        getline(cin, info[i].email);
        cout << "Please enter Student #" << i + 1 << "'s Phone Number: ";
        cin.ignore();
        getline(cin, info[i].phone);
    }

    //function call to display info message
    displayInfo();

    //loop to display all students information
    for (int i = 0; i < NUM; i++)
    {
        cout << left << setw(20) << info[i].name
             << left << setw(10) << info[i].bID
             << left << setw(4) << info[i].age
             << left << setw(4) << info[i].gpa
             << left << setw(20) << info[i].email
             << left << setw(12) << info[i].phone << endl;
    }

    //declare and assign avg variable
    double avg = 0;

    //loop to add student gpa's
    for (int i = 0; i < NUM; i++)
    {
        avg += info[i].gpa;
    }

    //calculate total avg among students
    avg = avg / NUM;

    //display output with format for gpa avg
    cout << "\nThe Average GPA for all students is: "
         <<showpoint << fixed << setprecision(2) << avg << endl;

	return 0;
}

//define message function
void message()
{
    cout << "This program will request details for " << NUM << " Students." << endl;
    cout << "It will then display the info provided as well as the Average GPA!\n" << endl;
}


//define display function
void displayInfo()
{
    cout << "\nStudent Information Provided is:" << endl << endl;
    cout << left << setw(20) << "Name"
         << left << setw(10) << "Banner ID"
         << left << setw(4) << "Age"
         << left << setw(4) << "GPA"
         << left << setw(20) << "E-Mail"
         << left << setw(12) << "Phone Number" << endl;
}
