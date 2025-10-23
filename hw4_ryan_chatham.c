#include <stdio.h>
#include <math.h>
#include <unistd.h>

/*
	File: hw4_ryan_chatham.c
	Author: Ryan Chatham
	Assignment: Homework 4
	Date: 09/15/2025
	References: TA for While loop polishing
*/

int main()
{
  unsigned int num1, num2, user_query, user_query2, exit_flag = 0; 
  char junk_var;
    
  while (exit_flag != 1)
  {
  
    //PROMPTS
    if (user_query2 != 1)
    {
      //FIRST INTEGER INPUT
      printf("Hello there, welcome to Binary Helper. Please input one integer.\n");
  
      //FIRST INT VERIFICATION
      while (scanf("%d", &num1) != 1)
      {
        printf("Invalid input. Please input an integer.\n");
        scanf("%c", &junk_var);
      }
  
      //SECOND INT INPUT
      printf("Please input a second integer.\n");
  
      //SECOND INT VERIFICATION
      while (scanf("%d", &num2) != 1)
      {
        printf("Invalid input. Please input an integer.\n");
        scanf("%c", &junk_var);
      }
    }
    
    //MAIN MENU SWITCH STATEMENT
    printf("Please select from the following menu options:\n\
          To conduct an XOR operation, press 1:\n\
          To conduct an OR operation, press 2:\n\
          To conduct an AND operation, press 3:\n\
          To conduct a 2's Complement operation, press 4:\n\
          To exit system, press any other key.\n");
    
    //MENU INPUT VERIFICATION/EXIT CHECK      
    if (scanf("%d", &user_query) != 1)
    {
      scanf("%c", &junk_var);
      user_query = 0;
    }        
    
    switch (user_query)
    {
      //XOR OPERATION
      case 1:
        
        printf("%d ^ %d = %d\n", num1, num2, num1 ^ num2);
        
        printf("What would you like to do next?:\n\
                Press 1 to perform another operation with the same variables:\n\
                Press 2 to choose new numbers and perform a new operation:\n\
                Press any other key to quit the program.\n");

        if (scanf("%d", &user_query2) != 1)
        {
          scanf("%c", &junk_var);
          printf("Thank you for using Binary Helper. Have a nice day!\n");
          exit_flag = 1;
        }
        
        break;
      
      //OR OPERATION  
      case 2:
      
        printf("%d | %d = %d\n", num1, num2, num1 | num2);
        
        printf("What would you like to do next?:\n\
                Press 1 to perform another operation with the same variables:\n\
                Press 2 to choose new numbers and perform a new operation:\n\
                Press any other key to quit the program.\n");

        if (scanf("%d", &user_query2) != 1)
        {
          scanf("%c", &junk_var);
          printf("Thank you for using Binary Helper. Have a nice day!\n");
          exit_flag = 1;
        }
        
        break;
      
      //AND OPERATION
      case 3:
      
        printf("%d & %d = %d\n", num1, num2, num1 & num2);
        
        printf("What would you like to do next?:\n\
                Press 1 to perform another operation with the same variables:\n\
                Press 2 to choose new numbers and perform a new operation:\n\
                Press any other key to quit the program.\n");

        if (scanf("%d", &user_query2) != 1)
        {
          scanf("%c", &junk_var);
          printf("Thank you for using Binary Helper. Have a nice day!\n");
          exit_flag = 1;
        }
        
        break;
      
      //2'S COMPLEMENT  
      case 4:
      
        printf("\t\t2's Complement Number 1: %d\n\
                2's Complement Number 2: %d\n", ~num1+1, ~num2+1);
        
        printf("What would you like to do next?:\n\
                Press 1 to perform another operation with the same variables:\n\
                Press 2 to choose new numbers and perform a new operation:\n\
                Press any other key to quit the program.\n");

        if (scanf("%d", &user_query2) != 1)
        {
          scanf("%c", &junk_var);
          printf("Thank you for using Binary Helper. Have a nice day!\n");
          exit_flag = 1;
        }
        
        break;
      
      //EXIT FUNCTION  
      default:
        scanf("%c", &junk_var);
        printf("Thank you for using Binary Helper. Have a nice day!\n");
        exit_flag = 1;
        break;
        
      }
  }
  return 0;
}    
