#include <stdio.h>
#include <math.h>
#include <unistd.h>

/*
	File: hw3_Ryan_Chatham.c
	Author: Ryan Chatham
	Assignment: Homework 4
	Date: 09/15/2025
	References: 
*/

int main()
{
  unsigned int num1, num2, user_query, user_query2, exit_flag = 0; 
  char junk_var;
  
    
  //FIRST INTEGER INPUT
  printf("Hello there, welcome to Binary Helper. Please input one integer.\n");
  
  //FIRST INT VERIFICATION
  while (scanf("%u", &num1) != 1)
  {
    printf("Invalid input. Please input an integer.\n");
    scanf("%c", &junk_var);
  }
  
  //SECOND INT INPUT
  printf("Please input a second integer.\n");
  
  //SECOND INT VERIFICATION
  while (scanf("%u", &num2) != 1)
  {
    printf("Invalid input. Please input an integer.\n");
    scanf("%c", &junk_var);
  }
  
  //MAIN MENU LOOP
  while (exit_flag != 1)
  {
    printf("Please select from the following menu options:\n\
          To conduct an XOR operation, press 1:\n\
          To conduct an OR operation, press 2:\n\
          To conduct an AND operation, press 3:\n\
          To conduct a 2's Complement operation, press 4:\n\
          To exit system, press any other key.\n");
    
    //MENU INPUT VERIFICATION/EXIT CHECK      
    if (scanf("%u", &user_query) != 1)
    {
      scanf("%c", &junk_var);
      user_query = 0;
    }        
    
    switch (user_query)
    {
      //XOR OPERATION
      case 1:
        
        printf("Result: %u\n", num1 ^ num2);
        
        //REPLACE SWITCH STATEMENTS WITH ELSEIF
        //SWITCH STATEMENT TO CHOSE NEXT STEPS
        printf("What would you like to do next?:\n\
                Press 1 to perform another operation with the same variables:\n\
                Press 2 to choose new numbers and perform a new operation:\n\
                Press any other key to quit the program.\n");

        if (scanf("%u", &user_query2) != 1)
        {
          scanf("%c", &junk_var);
          user_query2 = 0;
          exit_flag = 1;
        }
  
        switch (user_query2)
        {
          //PERFORM ANOTHER OPERATION
          case 1:
            
            break;
          
          //CHOOSE NEW VARIABLES  
          case 2:
            
            //FIRST INTEGER INPUT
            printf("Please input one integer.\n");
  
            //FIRST INT VERIFICATION
            while (scanf("%u", &num1) != 1)
            {
              printf("Invalid input. Please input an integer.\n");
              scanf("%c", &junk_var);
            }
  
            //SECOND INT INPUT
            printf("Please input a second integer.\n");
  
            //SECOND INT VERIFICATION
            while (scanf("%u", &num2) != 1)
            {
              printf("Invalid input. Please input an integer.\n");
              scanf("%c", &junk_var);
            }
            
            break;
          
          //EXIT PROGRAM            
          default:
            scanf("%c", &junk_var);
            printf("Thank you for using Binary Helper. Have a nice day!\n");
            exit_flag = 1;
            break;
        }
        
        break;  
      
      //OR OPERATION
      case 2:
        
        printf("Result: %u\n", num1 | num2);
        
        //SWITCH STATEMENT TO CHOSE NEXT STEPS
        printf("What would you like to do next?\n\
                Press 1 to perform another operation with the same variables:\n\
                Press 2 to choose new numbers and perform a new operation:\n\
                Press any other key to quit the program.\n");

        if (scanf("%u", &user_query2) != 1)
        {
          scanf("%c", &junk_var);
          user_query2 = 0;
        }
  
        switch (user_query2)
        {
          //PERFORM ANOTHER OPERATION
          case 1:
            
            break;
          
          //CHOOSE NEW VARIABLES  
          case 2:
            
            //FIRST INTEGER INPUT
            printf("Please input one integer.\n");
  
            //FIRST INT VERIFICATION
            while (scanf("%u", &num1) != 1)
            {
              printf("Invalid input. Please input an integer.\n");
              scanf("%c", &junk_var);
            }
  
            //SECOND INT INPUT
            printf("Please input a second integer.\n");
  
            //SECOND INT VERIFICATION
            while (scanf("%u", &num2) != 1)
            {
              printf("Invalid input. Please input an integer.\n");
              scanf("%c", &junk_var);
            }
            
            break;
          
          //EXIT PROGRAM            
          default:
            scanf("%c", &junk_var);
            printf("Thank you for using Binary Helper. Have a nice day!\n");
            exit_flag = 1;
            break;
        }
        
        break;    
      
      //AND OPERATION
      case 3:
        
        //UPDATE OTHER RESULT STATEMENTS
        printf("%u & %u = %u\n", num1, num2, num1 & num2);
        
        //SWITCH STATEMENT TO CHOSE NEXT STEPS
        printf("What would you like to do next?\n\
                Press 1 to perform another operation with the same variables:\n\
                Press 2 to choose new numbers and perform a new operation:\n\
                Press any other key to quit the program.\n");

        if (scanf("%u", &user_query2) != 1)
        {
          scanf("%c", &junk_var);
          user_query2 = 0;
        }
  
        switch (user_query2)
        {
          //PERFORM ANOTHER OPERATION
          case 1:
            
            break;
          
          //CHOOSE NEW VARIABLES  
          case 2:
            
            //FIRST INTEGER INPUT
            printf("Please input one integer.\n");
  
            //FIRST INT VERIFICATION
            while (scanf("%u", &num1) != 1)
            {
              printf("Invalid input. Please input an integer.\n");
              scanf("%c", &junk_var);
            }
  
            //SECOND INT INPUT
            printf("Please input a second integer.\n");
  
            //SECOND INT VERIFICATION
            while (scanf("%u", &num2) != 1)
            {
              printf("Invalid input. Please input an integer.\n");
              scanf("%c", &junk_var);
            }
            
            break;
          
          //EXIT PROGRAM            
          default:
            scanf("%c", &junk_var);
            printf("Thank you for using Binary Helper. Have a nice day!\n");
            exit_flag = 1;
            break;
        }
        
        break;    
      
      //2'S COMPLEMENT OPERATION
      case 4:
        
        printf("2's Complement Number 1: %u\n\
                2's Complement Number 2: %u\n", ~num1+1, ~num2+1);
        
        //SWITCH STATEMENT TO CHOSE NEXT STEPS
        printf("What would you like to do next?\n\
                Press 1 to perform another operation with the same variables:\n\
                Press 2 to choose new numbers and perform a new operation:\n\
                Press any other key to quit the program.\n");

        if (scanf("%u", &user_query2) != 1)
        {
          scanf("%c", &junk_var);
          user_query2 = 0;
        }
  
        switch (user_query2)
        {
          //PERFORM ANOTHER OPERATION
          case 1:
            
            break;
          
          //CHOOSE NEW VARIABLES  
          case 2:
            
            //FIRST INTEGER INPUT
            printf("Please input one integer.\n");
  
            //FIRST INT VERIFICATION
            while (scanf("%u", &num1) != 1)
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
            
            break;
          
          //EXIT PROGRAM            
          default:
            scanf("%c", &junk_var);
            printf("Thank you for using Binary Helper. Have a nice day!\n");
            exit_flag = 1;
            break;
        }
        
        break;
      
      default:
        scanf("%c", &junk_var);
        printf("Thank you for using Binary Helper. Have a nice day!\n");
        exit_flag = 1;
        break;
    }
          
  }
  return 0;
}