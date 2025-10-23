#include <stdio.h>

/*
Write a C program that performs the following:

	1. Prompt the user to enter two floating-point numbers.

	2. The program should divide the first number by the second.

	3. Display the result rounded to exactly two decimal places.

	4. If the second number is 0, print a clear error message instead of performing the division (since dividing by zero is not allowed).
*/

//Need to exclude non-integer/float inputs
//Find a way to restart function, while loop maybe?

/*
	File: hw1_ryan_chatham.c
	Author: Ryan Chatham
	Assignment: Homework 1
	Date: 08/25/2025
	References: Friend, Google
*/

//BASED OFF LECTURE 2 NOTES, NO INPUT MINUS ARRAY DEFINITION
//hw1test - works fine, doesn't output all on one line or restart if invalid input

/*
int main()
{
	float storage[2] = {};

	printf("Input numerator: \t\n");
	scanf("%f", &storage[0]);

	printf("Input denominator ((d!=0)): \t\n");
	scanf("%f", &storage[1]);

 	if (storage[1] == 0) 
		printf("Invalid input. Do not input 0 as a denominator\n");
   
	else
		printf("Answer: %.2f\n", storage[0]/storage[1]);
   
	return 0;
}
*/

//DEFINING NUMERATOR/DENOMINATOR AS VARIABLES RATHER THAN FLOAT ARRAY
//hw1test2 - same as hw1test basically

/*
int main()
{
	float numerator, denominator;

	printf("Input numerator: \t\n");
	scanf("%f", &numerator);

	printf("Input denominator ((d!=0)): \t\n");
	scanf("%f", &denominator);

 	if (denominator == 0) 
		printf("Invalid input. Do not input 0 as a denominator\n");
     
	else
		printf("Answer: %.2f\n", (numerator/denominator));
	
  return 0;
}
*/

//USING WHILE LOOP TO REPLACE IF/ELSE STATEMENT; DO NOT ENABLE UNTIL COVERED IN CLASS

/*
int main()
{
	float numerator, denominator;

	printf("Input numerator: \t\n");
	scanf("%f", &numerator);

	printf("Input denominator ((d!=0)): \t\n");
	scanf("%f", &denominator);

	while (denominator == 0)
	{
  		printf("Invalid input. Do not input 0 as a denominator\n");
  		scanf("%f", &denominator);
    
  		if (denominator != 0)
			  break;
	}
  
  	printf("Answer: %.2f\n", numerator/denominator);
  	return 0;
}
*/

//TO FORCE ALL INPUTS ON ONE LINE?
//hw1test3 - Works, but input line looks stupid. Maybe reformat?

/*	
int main()
{
	float numerator, denominator, answer;

	printf("\nInput Numerator: \t");
	printf(";Input Denominator: \t");
	
	scanf("%f %f", &numerator, &denominator);

	answer = numerator/denominator;
 
  if (denominator == 0) 
		printf("Invalid input. Do not input 0 as a denominator\n");
     
	else
		printf("Answer: %.2f\n", numerator/denominator);

	return(0);
}
*/

//Display vars/answer as one output line?
//hw1test4 - best version not using loops. Only concern is restart after 0 denominator or non-integer/float inputs

int main()
{
	float numerator, denominator, answer;

	printf("Input Numerator: \t\n");
  scanf("%f", &numerator);
  
  printf("Input Denominator (D != 0): \t\n");
  scanf("%f", &denominator);

	answer = numerator/denominator;
 
  if (denominator == 0) 
  {
		printf("Invalid input. Do not input 0 as a denominator\n");
  }  
	else
  { 
		printf("Numerator: %.2f; Denominator %.2f; Answer: %.2f\n", numerator, denominator, answer);
  }
	return 0;		
}


//A slightly less stupid calculator (github python calculator)
//hw1test5 - seems to work pretty well. inputting str/char as number (or invalid sign for operand) doesn't instantly reject, but it does print fail message.

/*
int main()
{
	float num1, num2, answer;
	char sign;

	printf("Please choose your first number: \t");
	scanf("%f", &num1);

	printf("What do you want to do? +,-,*,/: \t");
	scanf("%s", &sign);

	printf("Please choose your second number: \t");
	scanf("%f", &num2);

	if (sign == '+')
	{
		answer = num1 + num2;
		printf("%f %c %f = %f\n", num1, sign, num2, answer);
	}

	else if (sign == '-')
	{
		answer = num1 - num2;			
		printf("%f %c %f = %f\n", num1, sign, num2, answer);
	}

	else if (sign == '*')
	{
		answer = num1 * num2;			
		printf("%f %c %f = %f\n", num1, sign, num2, answer);
	}	

	else if (sign == '/')
	{
		answer = num1 / num2;
   
    if (num2 == 0) 
		  printf("Invalid input. Do not input 0 as a denominator\n");			
		else
      printf("%f %c %f = %.2f\n", num1, sign, num2, answer);
	}

	else
		printf("Learn how to use a calculator, retard.\n");
}
*/



