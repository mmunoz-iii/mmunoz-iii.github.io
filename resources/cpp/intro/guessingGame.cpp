/*
	ITSE-1307: C++
	Chapter and Lab: Module 3, Lab 3 - Guessing Game
	Author: Martin Munoz
	Date: 2/19/26
	Description:
		create a program that uses a while loop to play a guessing game
		with the user, numbers will be generated with the random function
		and the user will have 5 tries to guess correctly
*/

#include <iostream>
#include <random>
using namespace std;

int main ()
{
	//define random number generator
	random_device numGen;
	uniform_int_distribution<int> guessMe(1, 100);
	
	//initailize and assign random number and user input number
	int gameNum = guessMe(numGen), userGuess, exit = 5;
	
	//display welcome
	cout << "Lets Play a Little Guessing Game, with\n"
		 << "the Numbers 1 - 100!\n";
	cout << "\nI will Generate the Number and Tell you if you\n"
		 << "Guessed Correctly. You have Five (5) Tries!\n" << endl;
	
	//get user num
	cout << "Please Enter your Number: ";
	cin >> userGuess;
	
	while (exit > 1)
	{
		if (userGuess == gameNum)
		{
			cout << "Congrtulations!!! \nYou Survived the Guessing Game!!!\n"
				 << userGuess << " was the Correct Answer!" << endl;
				 break;
		}
		else if (userGuess > gameNum)
		{
			cout << "Incorrect, try a little or a lot lower!: ";
			cin >> userGuess;
			exit--;
		}
		else
		{
			cout << "Incorrect, try a little or a lot Higher!: ";
			cin >> userGuess;
			exit--;
		}
		if (exit == 1)
			cout << "You have Exhausted all Attempts, Please Try Again!" << endl;
	}
	
	return 0;
}
