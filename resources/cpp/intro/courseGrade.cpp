/*
	ITSE-1307: C++
	Module 2, Lab 2 - Course Grade
	Author: Martin Munoz
	Date: 2/04/26
	Description:
		Program that retrieves students grade and provides student avg grade
*/

#include <iostream>

using namespace std;

int main ()
{
	//initialize variables
	double quiz, mid, final, homework, total, avg;
	
	//get grades from student
	cout << "Please enter your Score for Quiz: ";
	cin >> quiz;
	cout << "Please enter your Score for Mid-Term: ";
	cin >> mid;
	cout << "Please enter your Score for Final Exam: ";
	cin >> final;
	cout << "Please enter your Score for Homework: ";
	cin >> homework;
	
	//calculate total
	total = quiz + mid + final + homework;
	
	//calculate avg
	avg = total / 4;
	
	//display entered data and grade average
	cout << "\nThe Scores Entere are:" << endl;
	cout << "\nQuiz Score: " << quiz << "%" << endl;
	cout << "Mid-Term Exam Score: " << mid << "%" << endl;
	cout << "Final Exam Score: "  << final << "%"  << endl;
	cout << "Homework Scrore: " << homework << "%" << endl;
	cout << "\nYour Final Grade Average is : " << avg << "%" << endl;	
	
	return 0;
}
