/*
 * Author:       APSC 160 Instructor
 * Date:         Oct. 1, 2026
 * Student ID:	 XXXXXXXX
 *
 * Purpose:      Prompt the user for the separation between points on
 *               a rectangular grid, superimposed on a plate.  Print the
 *               temperature at each point on the grid in tabular format
 *               to two decimal places.
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define   WIDTH    100
#define   HEIGHT   60
#define   PI       acos( -1.0 )

int main( void ) {
  int     x;
  //y starts at 60 and decreases. 
  int     y = HEIGHT;
  int     deltaX;
  int     deltaY;
  double  temperature;
  
  //prompts user for input of delta x and delta y 
  printf("Enter grid spacing in x-direction:\n");
  scanf("%d", &deltaX );
  printf("Enter grid spacing in y-direction:\n");
  scanf("%d", &deltaY);
  
  //runs the output with the range is from 0-60
  while (y >= 0){
      
      //prints the y value for the line WITH 2 SPACES 
      printf("y = %d:  ", y);
      
      //initializes x to start at 0 every row 
      x = 0; 
      
      //runs the row output from domain range 0-100
      while (x <= WIDTH){
          
          //calculates temperature 
          temperature = 10.0 * sin((2.0 * PI * x) / WIDTH) 
          * cos((2.0 * PI * y) / HEIGHT);
          
          //prints temperature to 2 decimal places with 2 spaces behind
          printf("%.2lf  ", temperature); 
          
          x += deltaX; 
      }
      printf("\n");
      y -= deltaY; 
  }
  
  return 0;
}
