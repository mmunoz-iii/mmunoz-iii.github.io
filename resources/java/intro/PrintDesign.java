/*
Student Name: Martin Munoz
Assignment:  Lab 2_3 - PrintDesign
Assignment Description: 
   Using nested for loops, create a pattern that is to be printed out on 
   screen
Issue Date: 2/02/26
Due Date: 2/08/26
Course: ITSE 1302-015
Instructor: Frank Yang
*/

public class PrintDesign
{
   public static void main()
   {
      //for loop that creates the lines 1 - 5
      for (int line = 1; line <= 5; line++) 
      {
         //for loop that outputs a specific number of dashes
         for(int dash = 1; dash <= -1 * line + 6; dash++)
         {
            System.out.print("-");
         }
         //for loop that outputs a number a specific amount of times
         for (int number = 1; number <= 2 * line - 1; number++)
         {
            System.out.print(2 * line - 1);
         }
         //for loop that again outputs a specific number of dashes
         for(int dash = 1; dash <= -1 * line + 6; dash++)
         {
            System.out.print("-");
         }
         //carries output to newline
         System.out.println();
      }
   }
}