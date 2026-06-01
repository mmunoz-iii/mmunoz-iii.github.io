/*
Student Name: Martin Munoz
Assignment: Programming Assignment 1 - DrawRocket
Assignment Description: 
   Using the information from only chapters 1 & 2
   output the design of a rocket ship using for loops
Issue Date: 2/02/26
Due Date: 2/15/26
Course: ITSE 1302-015
Instructor: Frank Yang
*/

public class DrawRocket
{

   //initialize and assign contant size variable
   public static final int SIZE = 3;
   
   //main function calls other functions to draw the rocket
   public static void main()
   {
      upper();    //calls upper method
      border();   //calls border method
      top();      //calls top method
      bottom();   //calls bottom method
      border();   //calls border method
      bottom();   //calls bottom method
      top();      //calls top method
      border();   //calls border method
      upper();    //calls upper method
   }
   
   //outputs the upper part of the rocket design
   public static void upper()
   {
      for (int line = 1; line <= (2 * SIZE - 1); line++)
      {
         for (int space = 0; space <= (-1 * line + 5); space++)
         {
            System.out.print(" ");
         }
         for (int fSlash = 1; fSlash <= line; fSlash++)
         {
            System.out.print("/");
         }
         System.out.print("**");
         for (int bSlash = 1; bSlash <= line; bSlash++)
         {
            System.out.print("\\");
         }
         for (int space = 0; space <= (-1 * line + 5); space++)
         {
            System.out.print(" ");
         }         
         System.out.println();
      } 
   }

   //outputs the border layer of the rocket design
   public static void border()
   {
      System.out.print("+");
      for (int line = 1; line <= (2 * SIZE); line++)
      {
         System.out.print("=*");
      }
      System.out.println("+");
   }
   
   //outputs the top layer of the rocket design
   public static void top()
   {
      for (int line = 1; line <= SIZE; line++)
      {
         System.out.print("|");
         for (int dot = 2; dot >= line; dot--)
         {
            System.out.print(".");
         }
         for (int triangle = 1; triangle <= line; triangle++)
         {
            System.out.print("/\\");
         }
         for (int dot = 2; dot >= line; dot--)
         {
            System.out.print(".");
         }
         for (int dot = 2; dot >= line; dot--)
         {
            System.out.print(".");
         }
         for (int triangle = 1; triangle <= line; triangle++)
         {
            System.out.print("/\\");
         }
         for (int dot = 2; dot >= line; dot--)
         {
            System.out.print(".");
         }
         System.out.println("|");
      }
   }
   
   //outputs bottom design of rocket
   public static void bottom()
   {
      for (int line = 1; line <= SIZE; line++)
      {
         System.out.print("|");
         for (int dot = 1; dot < line; dot++)
         {
            System.out.print(".");
         }
         for (int triangle = 3; triangle >= line; triangle--)
         {
            System.out.print("\\/");
         }
         for (int dot = 1; dot < line; dot++)
         {
            System.out.print(".");
         }
         for (int dot = 1; dot < line; dot++)
         {
            System.out.print(".");
         }
         for (int triangle = 3; triangle >= line; triangle--)
         {
            System.out.print("\\/");
         }
         for (int dot = 1; dot < line; dot++)
         {
            System.out.print(".");
         }
         System.out.println("|");
      }
   }


}