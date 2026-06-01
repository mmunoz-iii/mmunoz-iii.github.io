/*
Student Name: Martin Munoz
Assignment:  Programming Assignment 2 - Admission
Assignment Description: 
    Create a program that will get and compare 2 applicants and then output which 
    applicant is the better fit or if they are both equal.
    The program should have at least 5 methods to call and they should each be no longer
	than 15 lines long with the exception of blank spaces or lines that only contain curly braces.
Course: ITSE 1302-015
Instructor: Frank Yang
*/

import java.util.*;

public class Admit
{
	public static void main(String[] args)
	{
      //create new scanner for user input
      Scanner console = new Scanner(System.in);
      
      //initialize and assign applicants scores for assignment
      double score1 = 0, score2 = 0, gpa1 = 0, gpa2 = 0, total1 = 0, total2 = 0;
      
		message();
		System.out.println("Information for Applicant #1: ");
		System.out.print("\tDo you have 1) SAT Scores or 2) ACT Scores: ");
		int userChoice = console.nextInt();
      if (userChoice == 1)
         {score1 = satScore(console);}
      else
         {score1 = actScore(console);}
      gpa1 = gpaScore(console);
      total1 = score1 + gpa1;

      System.out.println("\n\nInformation for Applicant #2: ");
		System.out.print("\tDo you have 1) SAT Scores or 2) ACT Scores: ");
		userChoice = console.nextInt();
      if (userChoice == 1)
         {score2 = satScore(console);}
      else
         {score2 = actScore(console);}
      gpa2 = gpaScore(console);
      total2 = score2 + gpa2;
      System.out.println(compare(total1, total2));
		
	}
	
	//create output for program explanation
	public static void message()
	{
		System.out.println("This program compares two applicants to");
		System.out.println("determine which one seems like the stroger");
		System.out.println("applicant. For each candidate I will need");
		System.out.println("either SAT or ACT scores plus a weighted GPA.\n");
	}
	
	//create a method that will return an ACT score
	public static double actScore(Scanner console)
	{
		double result = 0;
		System.out.print("ACT English? ");
      int english = console.nextInt();
      System.out.print("ACT Math? ");
      int math = console.nextInt();
      System.out.print("ACT Reading? ");
      int reading = console.nextInt();
      System.out.print("ACT Science? ");
      int science = console.nextInt();
      result = (english + 2 * math + reading + science) / 1.8;
      System.out.printf("Exam Score = %.1f", result);
		return result;
	}
	
	//create a method that will return a SAT score
	public static double satScore(Scanner console)
	{
		double result = 0;
		System.out.print("SAT Math? ");
      int math = console.nextInt();
      System.out.print("SAT Critical Reading? ");
      int reading = console.nextInt();
      System.out.print("SAT Writing? ");
      int writing = console.nextInt();
      result = (2 * math + reading + writing) / 32;
      System.out.printf("Exam Score = %.1f", result);
		return result;
	}
	
	//create a method that will return a GPA score based off of the GPA and transcript multiplier
	public static double gpaScore(Scanner console)
	{
		double result = 0;
		System.out.print("\nOverall GPA? ");
      double gpa = console.nextDouble();
      System.out.print("Max GPA? ");
      double maxGPA = console.nextDouble();
      System.out.print("Transcript Multiplier? ");
      double multi = console.nextDouble();
      result = (gpa / maxGPA) * 100 * multi;
      System.out.printf("GPA Score = %.1f", result);
		return result;
	}
   
   //create a method that will compare the two applicants scores to see which is better or if they are equal
   public static String compare(double score1, double score2)
   {
      String result = "";
      System.out.printf("\n\nFirst applicant overall score = %.1f", score1);
      System.out.printf("\nSecod applicant overall score = %.1f", score2);
      if (score1 > score2)
      {
         result = "\nThe first applicant seems to be better.";
      }
      else if (score2 > score1)
      {
         result = "\nThe second applicant seems to be better.";
      }
      else
      {
         result = "\nThe two applicants seem to be equal.";
      }
      return result;
   }
}