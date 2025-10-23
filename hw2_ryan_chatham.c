#include <stdio.h>
#include <math.h>
#include <unistd.h>

/*
	File: hw1_ryan_chatham.c
	Author: Ryan Chatham
	Assignment: Homework 2
	Date: 09/02/2025
	References: Friend for if statement verification, Google for sleep function functionality
*/

int main()
{
  float temp_amb, temp_req, temp_eng, fuel_current, time_warmup = 0;
  int fuel_init = 0;
  const float temp_incr = 1.25; 
  const float fuel_burn = 2;
  
  printf("Input Ambient Temperature (*F):\n");
  scanf("%f", &temp_amb);

  printf("Input Initial Fuel Level (G):\n");
  scanf("%d", &fuel_init);
  
  printf("Input Required Engine Temperature for Takeoff (*F):\n");
  scanf("%f", &temp_req);
  
  if (fuel_init <= 0 || temp_req <= 0) 
  {
    printf("Invalid input. Initial Fuel/Required Temperature cannot be negative.\n");   
    return 0;
  }

  temp_eng = temp_amb + 3;
  fuel_current = fuel_init;
  
  while (temp_eng < temp_req)
  {
    temp_eng = temp_eng + temp_incr;
    fuel_current = fuel_current - fuel_burn;
    time_warmup = time_warmup + 1;
    printf("Engine Temp:  %.2f*F\nCurrent Fuel: %.2f gal\nTime elapsed: %.2f seconds\n\n", temp_eng, fuel_current, time_warmup);
    sleep(1);
  }
  
  time_warmup = time_warmup - (temp_eng - temp_req)/temp_incr;
  fuel_current = fuel_init - fuel_burn * time_warmup;
  
  printf("Warmup completed after %.2f seconds. Warmup used %.2f gallons of fuel. Remaining fuel left onboard is %.2f gallons.\n", time_warmup, fuel_init - fuel_current, fuel_current);

  return 0;
}