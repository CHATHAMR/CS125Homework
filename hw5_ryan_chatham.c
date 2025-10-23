#include <stdio.h>
#include <math.h>
#include <unistd.h>

/*
	File: hw5_ryan_chatham.c
	Author: Ryan Chatham
	Assignment: Homework 5 
	Date: 09/28/2025
	References: Friend for cleaned up verification functions; 
  https://en.cppreference.com/w/c/io/fscanf.html for enhanced scanf input 
  restriction functionality
*/

//INPUT TYPE VERIFICATION FUNCTION INTEGER
int input_verification_type_int(char *err_msg)
{
  int input = 0;

  while (1) 
  {
    if (scanf("%d", &input) == 1) 
    {
      return input;
    } 
    else 
    {
      printf("%s\n", err_msg);
      scanf("%*[^\n]");
    }
  }
}

//INPUT TYPE VERIFICATION FUNCTION FLOAT
float input_verification_type_float(char *err_msg)
{
  float input = 0;

  while (1) 
  {
    if (scanf("%f", &input) == 1) 
    {
      return input;
    } 
    else 
    {
      printf("%s\n", err_msg);
      scanf("%*[^\n]");
    }
  }
}

//GENERAL INPUT VERIFICATION FOR INTS
int input_bound_check_int(int min, int max, char *prompt, char *err_msg)
{
  int input;
  
  printf("%s\n", prompt);  
  input = input_verification_type_int(err_msg);
  
  while (1)
  {
    if (input < min || input > max) 
    {
      printf("%s\n", err_msg);
      input = input_verification_type_int(err_msg);
    } 
    else 
    {
      return input;
    }
  }
}

//GENERAL INPUT VERIFICATION FOR FLOATS
float input_bound_check_float(float min, float max, char *prompt, char *err_msg)
{
  float input;
  
  printf("%s\n", prompt);  
  input = input_verification_type_float(err_msg);
  
  while (1)
  {
    if (input < min || input > max) 
    {
      printf("%s\n", err_msg);
      input = input_verification_type_float(err_msg);
    } 
    else 
    {
      return input;
    }
  }
}

//MANAGER FLAG CHECK
int manager_flag_check(float hours_worked)
{
  if (hours_worked > 60)
  {
    printf("You input hours worked greater than 60. Your manager has been notified,\n\
            and your hours worked has been capped at 60.\n");
    return 1;
  }
  
  return 0;
}

//HOURS WORKED UPDATE
float hours_worked_update(float hours_worked)
{
  if (hours_worked > 60)
  {
    return 60;
  }
  
  return hours_worked;
} 

//SUMMARY PRINT
void summary_print(int employee_id, int employee_type, float hours_worked, float hourly_rate, int manager_flag)
{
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
}


int main()
{
  float hours_worked, hourly_rate, current_pay = 0;
  int employee_id, employee_type, manager_flag, user_query, user_query2, exit_flag, pay_type = 0;
  char junk_var;
  
  //GREETING & EMPLOYEE ID INPUT/CHECK
  employee_id = input_bound_check_int(
      1000, 
      1000000, 
      "Welcome to the LSPD Employee Management System.Please input your Employee ID:", 
      "Invalid Employee ID #. Please input a number between 1000 and 1000000."
  );
  
  //EMPLOYEE TYPE INPUT/CHECK
  employee_type = input_bound_check_int(
      1,
      2,
      "Please input your Employee type; 1 for Hourly, 2 for Salaried:",
      "Invalid Employee type. Please input 1 for Hourly or 2 for Salaried."
  );
  
  //HOURS WORKED INPUT/CHECK
  hours_worked = input_bound_check_float(
      0,
      168,
      "Please input your hours worked:",
      "Invalid input. Please input a number between 0 and 60."
  );
  
  //MANAGER FLAG CHECK
  manager_flag = manager_flag_check(hours_worked);
  
  //HOURS WORKED UPDATE
  hours_worked = hours_worked_update(hours_worked);
    
  //HOURLY RATE INPUT/CHECK
  hourly_rate = input_bound_check_float(
    0,
    100,
    "Please input your hourly rate:",
    "Invalid hourly rate. Please input a number between 0 and 100."
  );
  
  //AUTOMATIC SUMMARY
  summary_print(employee_id, employee_type, hours_worked, hourly_rate, manager_flag);
  
  //MAIN MENU LOOP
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
  
    switch (user_query)
    {
      case 1:
        
        pay_type = input_bound_check_int(
            1,
            2,
            "Would you like your exact pay (1) or rounded to the nearest whole number (2)?",
            "Invalid input. Please select (1) for exact pay or (2) for rounded pay."
        );
         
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
        
        else if (employee_type == 2 && hours_worked > 40)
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
          //EMPLOYEE TYPE CHANGE
          case 1:
            
            employee_type = input_bound_check_int(
                1,
                2,
                "Please input your Employee type; 1 for Hourly, 2 for Salaried:",
                "Invalid Employee type. Please input 1 for Hourly or 2 for Salaried."
            );
                        
            break;
          //HOURS WORKED CHANGE
          case 2:
    
            hours_worked = input_bound_check_float(
                0,
                168,
                "Please input your hours worked:",
                "Invalid input. Please input a number between 0 and 60."
            );
                        
            //MANAGER FLAG CHECK
            manager_flag = manager_flag_check(hours_worked);
            
            //HOURS WORKED UPDATE
            hours_worked = hours_worked_update(hours_worked);

            break;
          
          //HOURLY RATE INPUT            
          case 3:
            
            hourly_rate = input_bound_check_float(
                0,
                100,
                "Please input your hourly rate:",
                "Invalid hourly rate. Please input a number between 0 and 100."
            );
            
            break;
            
          //SWITCH EXIT
          default:
            
            scanf("%c", &junk_var);
            printf("Returning to menu.\n");
            
            break;    
        }
        
        break;

      //MANAGER FLAG PRINT    
      case 3:
      
        (manager_flag == 1) ? printf("Please speak to your manager, your hours worked is over 60.\n")
                            : printf("No discrepancies noted. Returning to menu.\n");
                            
        break;
      
      //SUMMARY REPRINT  
      case 4: 
        
        summary_print(employee_id, employee_type, hours_worked, hourly_rate, manager_flag);
       
        break;
      
      //PROGRAM EXIT
      default:
        scanf("%c", &junk_var);
        printf("THANK YOU for using LSPD Employee Management System. Please COME AGAIN soon.\n");
        exit_flag = 1;
        break;
    }
  }
  return 0;
}
  