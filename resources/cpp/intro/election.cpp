/*
	ITSE-1307: C++
	Chapter and Lab: Module 6, Lab 3 - Election
	Author: Martin Munoz
	Description:
		create a program so that the user can enter the last name of 5 election candidates and the number of votes received
		the program will then output percentage of votes per candidate and the winner of the election
*/

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

//declare function prototypes
void message();
void getNames(string[], int);
void getVotes(string[], int[], int);
int getTotal(int[], int);
void getPercent(int[], int, double[], int);
int getWinner(int[], int);
void displayResults(string[], int[], int, double[], int, int);

int main()
{
	const int NUM = 5; 							//declare and assign number of candidates
	string names[NUM];							//declare array for candidate names
	int votes[NUM];								//declare array for candidate entered votes
	int totalVotes = 0;							//declare and assign the total votes for calculating all votes
	double percent[NUM];						//declare array for calculating vote percentage
	int win = 0;								//declare and assign winner variable for storing index of winner
	
	//call message function for user to read
	message();									
	
	//call names function to get candidate names
	getNames(names, NUM);						
	
	//call functin to get votes per candidate
	getVotes(names, votes, NUM);
	
	//get the total amount of votes
	totalVotes = getTotal(votes, NUM);
	
	//call percent function to calculate percent of votes
	getPercent(votes, totalVotes, percent, NUM);			
	
	//get winner of election
	win = getWinner(votes, NUM);				
	
	//call function to display overall results from election as well as winner
	displayResults(names, votes, totalVotes, percent, win, NUM);
	
								
	return 0;
}

//function to display the program message
void message()
{
	cout << "This program will get the Last Name of each Election Candidate," << endl;
	cout << "and their total votes to determine the winner." << endl << endl;
}
//function to get the last name of each candidate
void getNames(string name[], int num)
{
	for (int i = 0; i < num; i++)
	{
		cout << "Please enter the Last Name of Candidate #" << (i + 1) << ": ";
		cin >> name[i];
		cin.ignore();
	}
}

//function to get user input for candidate votes
void getVotes(string names[], int votes[], int num)
{
	for (int i = 0; i < num; i++)
	{
		cout << "Please Enter the Votes for " << names[i] << ": ";
		cin >> votes[i];
	}
}

int getTotal(int votes[], int num)
{
	int result = 0;
	for (int i = 0; i < num; i++)
	{
		result += votes[i];
	}
	return result;
}

//function to get percentage of votes per candidate
void getPercent(int votes[], int totalVotes, double percent[], int num)
{
	double result = 0.0;
	for (int i = 0; i < num; i++)
	{
		result = (votes[i] / totalVotes * 100.0);
		percent[i] = result;
	}
}

//function to calculate winner of election
int getWinner(int votes[], int num)
{
	int win = 0, vote = 0;
	for (int i = 0; i < num; i++)
	{
		if (vote < votes[i])
		{
			vote = votes[i];
			win = i;
		}
		else 
		{
			vote = vote;
			win = win;
		}
	}
	return win;
}
//function to display results for user review

void displayResults(string names[], int votes[], int totalVotes, double percent[], int win, int num)
{
	cout << "\n\nCandidate" << "\t\t" << "Votes" << "\t\t" << "% of Votes" << endl;
	cout << "--------------------------------------------------------" << endl;
	for (int i = 0; i < num; i++)
	{
		cout << names[i] << "\t\t\t" << votes[i] << "\t\t" << setprecision(2) << fixed << showpoint << percent[i] << endl;
	}
	cout << "\nTotal Votes: " << totalVotes << endl;
	cout << "\nThe Winner of this Election is: " << names[win] << " with " << votes[win] << " votes!" << endl;
}
