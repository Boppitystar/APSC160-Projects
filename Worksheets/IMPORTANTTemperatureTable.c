/**
 * Name: Stephanie Chang 
 * Student Number: 21744917 
 * Lab Section: L1N 
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 13, 2026 
 * Purpose: outputs a table of temperatures at points on a table at a specificed distance apart 
 */

#include <stdio.h>
#include <math.h>


#define HEIGHT 60.0
#define WIDTH 100.0
#define PI acos(-1.0)


int main (void){
    int deltaX = 0;
    int deltaY = 0; 
    int x_counter = 0; 
    int y_counter = HEIGHT; 
    double temperature = 0; 

    //prompts user for grid spacing in x and y direction 
    printf("Enter the grid spacing in x direction: "); 
    scanf("%d", &deltaX);

    //watch out for SAME VARIABLE CHECK 
    printf("Enter the grid spacing in y direction: ");
    scanf("%d", &deltaY);


    //prints new row for specified y length 
    while (y_counter >= 0){
        
        //enters for new row;
        printf("\n");

        //prints what the y value is for each new row 
        printf("y = %2d:", y_counter);

        //resets the x counter for each row 
        x_counter = 0; 

        //prints each column datapoint for the row until its the table width 
        while (x_counter <= WIDTH){

            
            //temperature calculation for that specific point 
            temperature = 10.0 * sin ((2.0 * PI * x_counter)/WIDTH) * cos((2.0 * PI * y_counter)/HEIGHT);

            //outputs temperature with proper spacing 
            printf("%6.2lf ", temperature);

            x_counter += deltaX; 
        }


        y_counter -= deltaY; 
    }

    return 0; 
}