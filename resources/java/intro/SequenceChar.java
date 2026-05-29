/*
Student Name: Martin Munoz
Assignment:  Lab 2, Exercise 5
Assignment Description: 
   Write  a program that produces a sequence of 
   characters using a nested for loop
   output should produce 8, 11, 14, 17, 20 & finally 23 stars
   each iteration will be on a new line
Issue Date: 1/26/26
Due Date: 2/01/26
Course: ITSE 1302-015
Instructor: Frank Yang
*/

public class SequenceChar {
   public static void main(String[] args){
      for (int i = 0; i < 6; i++){
            for (int j = 1; j <= i * 3 + 8 ; j++){
            System.out.print("*");
         }
         System.out.println();
      }
   }
}