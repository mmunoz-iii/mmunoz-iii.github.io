/*
	ITSE-1307: C++
	Chapter and Lab: Module 5, Lab 1 - Remove Vowels
	Author: Martin Munoz
	Date: 3/30/26
	Description:
		create a program that asks the user to enter a string
		the program will have 2 functions which are:
		1 - function that will take a character as a variable to determine whether it is a vowel or not
		2 - function that will take a string as input and use the first function to remove all vowels and display
			the updated string with vowels removed		
*/

#include <iostream>
#include <string>
using namespace std;

string voweless(string);
bool isVowel(char);

int main ()
{
	cout << "Welcome to the Vowel Removal Program!" << endl;
	
	//delcare and get user defined string
	string word = "";
	cout << "Enter a String: ";
	getline(cin, word);
	
	//pass user defined string to function
	string newWord = voweless(word);
	
	//display updated word without vowels
	cout << "String without vowels: " + newWord << endl;
	
	return 0;
}

//define function for updating the string
string voweless(string word)
{
	//declare return value
	string result;
	
	//loop to test whether character is a vowel and create voweless string
	for (int i = 0; i < word.length(); i++)
	{
		if (isVowel(word.at(i)) == true)
		{
			result = result;
		}
		else
		{
			result += word.at(i);
		}
	}
	return result;
}

//define function for checking if character is a vowel or not
bool isVowel(char let)
{
	if (let == 'a' || let == 'A' || let == 'e' || let == 'E' || let == 'i' || let == 'I')
	{
		return true;
	}
	else if (let == 'o' || let == 'O' || let == 'u' || let == 'U')
	{
		return true;
	}
	else
	{
		return false;
	}
}
