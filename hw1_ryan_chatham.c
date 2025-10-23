#include <stdio.h>

/*
	File: hw1_ryan_chatham.c
	Author: Ryan Chatham
	Assignment: Homework 1
	Date: 08/25/2025
	References: Friend, Google
*/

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