#include <stdio.h>
#include <math.h>
#include <unistd.h>

/*
	File: hw3_ryan_chatham.c
	Author: Ryan Chatham
	Assignment: Homework 3
	Date: 09/10/2025
	References: Friend for pay type check elseifs & 80 char line formatting, 
              class notes for switch and input verification statements. 
*/

int main()
{  
  float hours_worked, hourly_rate, current_pay = 0;
  int employee_id, employee_type, manager_flag, user_query, user_query2, exit_flag, pay_type = 0;
  char junk_var;

//USER INPUT

  //GREETING AND EMPLOYEE ID INPUT
  printf("Welcome to the LSPD Employee Management System. Please input your Employee ID:\n");
   
  //EMPLOYEE ID VERIFICATION
  
  while (scanf("%d", &employee_id) != 1)
  {
    printf("Invalid Employee ID #. Please input a number between 1000 and 1000000.\n");
    scanf("%c", &junk_var);
  }
  
  while (employee_id < 1000 || employee_id > 1000000)
  {  
    printf("Invalid Employee ID #. Please input a number between 1000 and 1000000.\n");
    scanf("%d", &employee_id);
  }
    
  //EMPLOYEE TYPE INPUT
  printf("Please input your Employee type; 1 for Hourly, 2 for Salaried:\n");
    
  //EMPLOYEE TYPE VERIFICATION
  while (scanf("%d", &employee_type) != 1)
  {
    printf("Invalid Employee type. Please input 1 for Hourly or 2 for Salaried.\n");
    scanf("%c", &junk_var);
  }
  
  while (employee_type != 1 && employee_type != 2)
  {  
    printf("Invalid Employee type. Please input 1 for Hourly or 2 for Salaried.\n");
    scanf("%d", &employee_type);
  }
    
  //HOURS WORKED INPUT
  printf("Please input your hours worked:\n");
  
  while (scanf("%f", &hours_worked) != 1)
  {
    printf("Invalid input. Please input a number between 0 and 60.\n");
    scanf("%c", &junk_var);
  }
    
  //HOURS WORKED INVALID INPUT CHECK
  while (hours_worked < 0)
  {
    printf("Invalid input. Please input a number between 0 and 60.\n");
    scanf("%f", &hours_worked);
  }  
    
  //MANAGER FLAG CHECK
  if (hours_worked > 60)
  {
    manager_flag = 1;
    hours_worked = 60;
    printf("You input hours worked greater than 60. Your manager has been notified!\n\
            Your hours worked has been capped at 60.\n\n");
  }
  
  //HOURLY RATE INPUT
  printf("Please input your hourly rate:\n");
      
  //HOURLY RATE VERIFICATION
  
  while (scanf("%f", &hourly_rate) != 1)
  {
    printf("Invalid hourly rate. Please input a number between 1 and 100.\n");
    scanf("%c", &junk_var);
  }
  
  while (hourly_rate > 100 || hourly_rate <= 0)
  {
    printf("Invalid hourly rate. Please input a number between 1 and 100.\n");
    scanf("%f", &hourly_rate);
  }
    
// AUTOMATIC SUMMARY
    
  //GREETING, EMPLOYEE ID PRINT
  printf("Hello, Employee # %d.\n", employee_id);  
    
  //EMPLOYEE TYPE PRINT, TERNARY
  (employee_type == 1) ? printf("You selected: Hourly employee.\n")
                       : printf("You selected: Salaried employee.\n");
       
  //HOUR WORKED PRINT
  printf("You worked %.2f hours this week.\n", hours_worked);
    
  //HOURLY RATE PRINT
  printf("Your hourly rate is: $%.2f\n\n", hourly_rate);

  //MANAGER FLAG PRINT
  if (manager_flag == 1)
  {
    printf("You input more than 60 hours worked. Please speak to your manager.\n\n");
  }
    
//USER QUERIES
   
  while (exit_flag != 1)
  {
    printf("Please select from the following menu options:\n\
          To print current pay, press 1:\n\
          To change inputs, press 2:\n\
          To check manager status, press 3:\n\
          To print summary again, press 4:\n\
          To exit system, press any other key.\n");
          
    if (scanf("%d", &user_query) != 1)
    {
      scanf("%c", &junk_var);
      user_query = 0;
    }
  
    switch  (user_query)
    {
      case 1:
      
        printf("Would you like your exact pay (1) or rounded to the nearest whole number (2)?\n");
        
        //INVALID INPUT EXCLUSION                
        while (scanf("%d", &pay_type) != 1)
        {
          printf("Invalid selection. Please select 1 for exact pay or 2 for rounded pay.\n");
          scanf("%c", &junk_var);
        }
        
        while (pay_type != 1 && pay_type != 2)
        {
          printf("Invalid selection. Please select 1 for exact pay or 2 for rounded pay.\n");
          scanf("%d", &pay_type);
        }
        
        //PAY TYPE CHECK
        if (pay_type == 1 && employee_type == 1)
        {
          current_pay = hours_worked * hourly_rate;
          printf("Your pay this week is $%.2f.\n", current_pay);
        }

        else if (pay_type == 2 && employee_type == 1)
        {
          current_pay = hours_worked * hourly_rate;
          printf("Your pay this week is $%d.\n", (int) current_pay);
        } 
        
        else if (employee_type == 2 && hours_worked >40)
        {
          if (pay_type == 1)
          {
            current_pay = hourly_rate * 40;
            printf("Your pay this week is $%.2f.\n", current_pay);
          }
          else
          {
            current_pay = hourly_rate * 40;
            printf("Your pay this week is $%d.\n", (int) current_pay);
          }
        }
        
        else
        {
          if (pay_type == 1)
          {
            current_pay = hourly_rate * hours_worked;
            printf("Your pay this week is $%.2f.\n", current_pay);
          }
          else
          {
            current_pay = hourly_rate * hours_worked;
            printf("Your pay this week is $%d.\n", (int) current_pay);
          }
        } 
          
        break;
      
      case 2:
        
        printf("Please select the input to change:\n\
                Press 1 for Employee Type:\n\
                Press 2 for Hours Worked:\n\
                Press 3 for Hourly Rate:\n\
                Press 4 to return to menu\n");

        while (scanf("%d", &user_query2) != 1)
        {
          scanf("%c", &junk_var);
          user_query2 = 0;
        }
  
        switch (user_query2)
        {
          
          case 1:
                  
            //EMPLOYEE TYPE INPUT
            printf("Please input your Employee type; 1 for Hourly, 2 for Salaried:\n");
                
            //EMPLOYEE TYPE VERIFICATION
            while (scanf("%d", &employee_type) != 1)
            {
              printf("Invalid Employee type. Please input 1 for Hourly or 2 for Salaried.\n");
              scanf("%c", &junk_var);
            }
            
            while (employee_type != 1 && employee_type != 2)
            {  
              printf("Invalid Employee type. Please input 1 for Hourly or 2 for Salaried.\n");
              scanf("%d", &employee_type);
            }
            
            break;
          
          case 2:
    
            //HOURS WORKED INPUT
            printf("Please input your hours worked:\n");
            
            while (scanf("%f", &hours_worked) != 1)
            {
              printf("Invalid input. Please input a number between 0 and 60.\n");
              scanf("%c", &junk_var);
            }
                   
            //HOURS WORKED INVALID INPUT CHECK
            while (hours_worked < 0)
            {
              printf("Invalid input. Please input a number between 0 and 60.\n");
              scanf("%f", &hours_worked);
            }  
            
            //MANAGER FLAG CHECK
            if (hours_worked > 60)
            {
              manager_flag = 1;
              hours_worked = 60;
              printf("You input hours worked greater than 60. Your manager has been notified,\
                      and your hours worked has been capped at 60.\n");
            }
            
            else 
            
              manager_flag = 0;
            
            break;
                      
          case 3:
            
            //HOURLY RATE INPUT
            printf("Please input your hourly rate:\n");
    
            //HOURLY RATE VERIFICATION
            
            while (scanf("%f", &hourly_rate) != 1)
            {
              printf("Invalid hourly rate. Please input a number between 1 and 100.\n");
              scanf("%c", &junk_var);
            }
            
            while (hourly_rate > 100 || hourly_rate <= 0)
            {
              printf("Invalid hourly rate. Please input a number between 1 and 100.\n");
            }
            break;
        
          default:
            
            scanf("%c", &junk_var);
            printf("Returning to menu.\n");
            
            break;
            
        }
        
        break;
    
      case 3:
      
        (manager_flag == 1) ? printf("Please speak to your manager, your hours worked is over 60.\n")
                            : printf("No discrepancies noted. Returning to menu.\n");
                            
        break;
        
      case 4: 
        
        if (employee_type == 1 && manager_flag == 0)
        {
          printf("Employee ID: %d\n\
                  Employee Type: Hourly\n\
                  Hours Worked: %.2f\n\
                  Hourly Rate: %.2f\n\
                  Manager notified: No\n", employee_id, hours_worked, hourly_rate);
        }
        
        else if (employee_type == 1 && manager_flag == 1)
        {
          printf("Employee ID: %d\n\
                  Employee Type: Hourly\n\
                  Hours Worked: %.2f\n\
                  Hourly Rate: %.2f\n\
                  Manager notified: Yes\n", employee_id, hours_worked, hourly_rate);
        }
        
        else if (employee_type == 2 && manager_flag == 0)
        {
          printf("Employee ID: %d\n\
                  Employee Type: Salaried\n\
                  Hours Worked: %.2f\n\
                  Hourly Rate: %.2f\n\
                  Manager notified: No\n", employee_id, hours_worked, hourly_rate);
        }
        
        else if (employee_type == 2 && manager_flag == 1)
        {
          printf("Employee ID: %d\n\
                  Employee Type: Salaried\n\
                  Hours Worked: %.2f\n\
                  Hourly Rate: %.2f\n\
                  Manager notified: Yes\n", employee_id, hours_worked, hourly_rate);
        }
                
        break;
      
      default:
        scanf("%c", &junk_var);
        printf("THANK YOU for using LSPD Employee Management System. Please COME AGAIN soon.\n");
        exit_flag = 1;
        break;
    }
  }
      
  return 0;
}
  