#include <stdlib.h>
#include <math.h>
#include <stdio.h>

/*
  Author: Plane Fucker
  Course: CS125
  Assignment: In Class Assignment 11
  Date: 20 OCT 25
  Resources: Class Notes, Fingolian Femboy, HW5 Input Validation Function 
*/

//ADDITION FUNC
void add(int *a, int *b, int *ans)
{
  *ans = *a + *b;
}

//SUBTRACTION FUNC
void subtract(int *a, int *b, int *ans)
{
  *ans = *a - *b;
}

//MULTIPLICATION FUNC
void multiply(int *a, int *b, int *ans)
{
  *ans = *a * *b;
}

//DIVISION FUNC
void divide(int *a, int *b, int *ans)
{
  *ans = *a / *b;
}

//INPUT VALIDATION FUNCTION FROM HW5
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

//MAIN W/ COMMAND LINE INPUT
int main(int argc, char *argv[])
{
  int a, b, ans = 0;
  //SCANF VARIABLE INTEGRATION
  char *operand = argv[2];
  
  //COMMAND LINE INPUT CHECK
  if (argc != 4 && argc != 1)
  {
    printf("Invalid arguments\n");
    return 0;
  }
  //SCANF STATEMENTS & INT INPUT VALIDATION
  else if (argc == 1)
  {
    printf("Please input first integer:\n");
    a = input_verification_type_int("Invalid input for first integer.\n");    
    printf("Please input operand:\n");
    scanf("%s", operand);
    printf("Please input second integer:\n");
    b = input_verification_type_int("Invalid input for second integer.\n");
  }
  //SAVING VARIABLES FROM COMMAND LINE
  else if (argc == 4)
  {
    a = atoi(argv[1]);
    b = atoi(argv[3]);
    
    //COMMAND LINE INTEGER INPUT CHECK
    if (a == 0 && strcmp(argv[1], "0") != 0)
    {
      printf("Invalid input for first integer.\n");
      return 0;
    }
    else if (b == 0 && strcmp(argv[3], "0") != 0)
    {
      printf("Invalid input for second integer.\n");
      return 0;
    }
  }
  
  //DIVIDE BY ZERO CHECK
  if (b == 0 && strcmp(operand, "/") == 0)
  {
    printf("Cannot divide by zero\n");
    return 0;
  }
  
  //FUNCTION CALL IF-ELSE STATEMENTS
  if (strcmp(operand, "+") == 0)
  {
    add(&a, &b, &ans);
  }
  else if (strcmp(operand, "-") == 0)
  {
    subtract(&a, &b, &ans);
  }
  else if (strcmp(operand, "x") == 0)
  {
    multiply(&a, &b, &ans);
  }
  else if (strcmp(operand, "/") == 0)
  {
    divide(&a, &b, &ans);
  } 
  else
  //OPERAND INPUT CHECK
  {
    printf("Invalid operand input\n");
    return 0;
  }  
  
  //PROGRAM OUTPUT
  printf("%d %s %d = %d\n", a, operand, b, ans);
  
  return 0;
}
  
  