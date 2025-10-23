#include <stdio.h>
#include <math.h>
#include <unistd.h>

/*
	File: hw1_plane_fucker.c
	Author: Plane Fucker
	Assignment: Homework 2
	Date: 09/02/2025
	References: Fingolian Femboy, Google
*/

//TBA: why integer for fuel?
//TBA: put variable inputs into while loop to restart function (maybe)

int main()
{
  float temp_amb, temp_req, temp_eng = 0;
  float fuel_init, fuel_current = 0;
  //int time_warmup = 0;
  float time_warmup = 0;
  const float temp_incr = 1.25; 
  const float fuel_burn = 2;
  
  printf("Input Ambient Temperature (*F):\n");
  scanf("%f", &temp_amb);

  printf("Input Initial Fuel Level (G):\n");
  scanf("%f", &fuel_init);
  
  printf("Input Required Engine Temperature for Takeoff (*F):\n");
  scanf("%f", &temp_req);
  
  if (fuel_init <= 0 || temp_req <= 0) 
  {
    printf("Invalid input. Initial Fuel/Required Temperature cannot be negative.\n");   
    return 0;
  }
  

//WARMUP TIME CALCULATED BY LOOP, DISPLAYED AS INTEGER
/*  
  temp_eng = temp_amb + 3;
  fuel_current = fuel_init;
  
  while (temp_eng < temp_req)
  {
    temp_eng = temp_eng + temp_incr;
    fuel_current = fuel_current - fuel_burn;
    time_warmup = time_warmup + 1;
    printf("Engine Temp: %.2f\n Current Fuel: %d\n Time elapsed: %d\n", temp_eng, fuel_current, time_warmup);
    sleep(1);
  }
  
  printf("Warmup completed after %d seconds. Warmup used %d gallons of fuel. Remaining fuel left onboard is %d gallons.\n", time_warmup, fuel_init - fuel_current, fuel_current);
*/  


//WARMUP TIME CALCULATED FUNCTION, DISPLAYED AS FLOAT
  
  temp_eng = temp_amb + 3;
  fuel_current = fuel_init;
  
  while (temp_eng < temp_req)
  {
    temp_eng = temp_eng + temp_incr;
    fuel_current = fuel_current - fuel_burn;
    time_warmup = time_warmup + 1;
    printf("Engine Temp: %.2f\n Current Fuel: %.2f\n Time elapsed: %.2f\n", temp_eng, fuel_current, time_warmup);
    sleep(1);
  }
  
  time_warmup = time_warmup - (temp_eng - temp_req)/temp_incr;
  fuel_current = fuel_init - fuel_burn * time_warmup;
   
  
  printf("Warmup completed after %.2f seconds. Warmup used %.2f gallons of fuel. Remaining fuel left onboard is %.2f gallons.\n", time_warmup, fuel_init - fuel_current, fuel_current);

  return 0;
}