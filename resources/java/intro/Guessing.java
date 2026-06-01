/*
Student Name: Martin Munoz
Assignment:  Programming Assignment 3 - Guessing
Assignment Description: 
   create a program that allows user to play a guessing game
   the program will pick a random number and let the user know if their 
   guess is higher, lower or correct
   the program will allow the user to play the game multiple times
   while keeping track of the number of games played, the avg number of guesses,
   the most guesses overall and the total guesses entered
Course: ITSE 1302-015
Instructor: Frank Yang
*/

//necessary for scanner and random numbers
import java.util.*;

public class Guessing
{
   public static void main(String[] args)
   {
      //scanner for user input
      Scanner console = new Scanner(System.in);
      
      //variable for max number to generate
      int MAX = 100;
      
      //declare and initialize variables for game
      int userGuess = 0,      //variable for user entered guess
          tries = 0,          //variable for number guesses count
          gamesPlayed = 0,    //variable for games played count
          totalGuesses = 0,   //variable to store overall guesses
          maxGuess = 0;       //variable for the max guess overall
      String again;           //variable for user entered choice to play again
      
      message(MAX);
      int num = numGen(MAX);
      
      do
      {
         System.out.println("I'm thinking of a number...");
         System.out.print("Your Guess? ");
         userGuess = console.nextInt();
         
         
         //check to see if users guess is correct
         do
         {
            tries = 0;
            if (userGuess < num)
            {
               tries += 1;
               System.out.println("higher");
               System.out.print("Your Guess? ");
               userGuess = console.nextInt();
            }
            else if (userGuess > num)
            {
               tries = 1;
               System.out.println("lower");
               System.out.print("Your Guess? ");
               userGuess = console.nextInt();
            }
            else if (userGuess == num)
            {
               tries += 1;
               System.out.println("You got it right in " + tries + " guesses");
            }
            else
            {
               System.out.print("Invalid Entry, Please Enter a Number: ");
               userGuess = console.nextInt();
            } 
         } while (userGuess != num);
         
         //calculate and assign greater of guesses         
         if (tries > maxGuess)
         {
            maxGuess = tries;
         }
         else 
         {
            maxGuess = maxGuess;
         }
         
         //count games played
         gamesPlayed += 1;
         
         //calculate and assign total guesses overall
         
         
                  
         //get user decision to play again
         System.out.print("Do you want to play again? ");
         again = console.next();
      } while (again.charAt(0) != 'n' || again.charAt(0) != 'N');
      
      //call function to display totals
      totals(gamesPlayed, totalGuesses, maxGuess);
      
   }
   
   //function to display message for user
   public static void message(int max)
   {
      System.out.println("This program allows you to play a guessing game.");
      System.out.println("I will think of a number between 1 and " + max);
      System.out.println("and will allow you to guess until you get it.");
      System.out.println("For each guess I will tell you whether the");
      System.out.println("right answer is higher or lower than your guess.");
   }
   
   //method to return random number generated
   public static int numGen(int max)
   {
      int num = 0;
      Random r = new Random();
      num = r.nextInt(max) + 1;
      return num;
   }
   
   //method to display overall results
   public static void totals(int games, int guesses, int maxGuess)
   {
      System.out.println("Overall Results:");
      System.out.println("\ttotal games = " + games);
      System.out.println("\ttotal guesses = " + guesses);
      System.out.println("\tguesses/game = " + (guesses / games));
      System.out.println("\tmax guesses = " + maxGuess);
   }
}

