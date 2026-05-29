/*
Student Name: Martin Munoz
Assignment:  Lab 2_3 - SlashFigure
Assignment Description: 
   Using nested for loops, create a pattern that is to be printed out on 
   screen
Issue Date: 2/02/26
Due Date: 2/08/26
Course: ITSE 1302-015
Instructor: Frank Yang
*/

public class SlashFigure
{
   public static void main(String[] args)
   {
      //outer for loop that outputs newlines for pattern and runs nested loops
      for (int line = 1; line <= 6; line++)
      {
         //nested for loop that outputs \\ for pattern
         for (int backSlash = 0; backSlash < (2 * line - 2); backSlash++)
         {
            System.out.print("\\");
         }
         //nested for loop that outputs !! for pattern
         for (int mark = 0; mark <= (-4 * line + 26); mark++)
         {
            System.out.print("!");
         }
         //nested for loop that outputs / for pattern
         for (int slash = 0; slash < (2 * line - 2); slash++)
         {            System.out.print("/");
         }
      System.out.println();   
      }
   }
}