/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC Email: schang49@student.ubc.ca
 * Date: Oct. 25, 2026 
 * Purpose: prints the temperature at equally spaced points on a metal
 * plate of length L and height H according to the formula:
 * T( x, y ) = 10 sin( 2 pi x / L ) cos( 2 pi y / H )
 * User is prompted for grid spacing in x and y directions.
 */

#include <stdio.h>
#include <math.h> 

#define LENGTH 100 
#define HEIGHT 60
#define PI acos(-1.0)

double getTemperature(int x, int y);

void printRow(int y, int xincrement); 

int main (void){
    int deltaX = 0; 
    int deltaY = 0;
    int y = HEIGHT; 

    //prompts user to enter grid spacing in x and y direction 
    printf("Enter grid spacing in x_direction: \n");
    scanf("%d", &deltaX); 

    printf("Enter grid spacing in y_direction: \n"); 
    scanf("%d", &deltaY); 


    //prints new row seperated by the given y increment 
    while (y >= 0){
        printf("%2d  ", y); 
        //prints the columns of the row 
        printRow(y, deltaX); 
        y -= deltaY; 
    }

    return 0; 
}

// HAVE TO STATE SYMBOL of PARAMETER? YES 
/**
 * Purpose: prints the temperature at equally spaced points on screen in the 
 * Parameters: y - y-coordinate of row to be printed, 
 * xincrement - user provided input of the difference between column values
 * Returns: n/a
 */
void printRow(int y, int xincrement){
    double temperature = 0; 
    double x = 0; 

    //runs the row output from domain restriction 0-100 
    while (x <= LENGTH){
        temperature = getTemperature(x, y); 
        printf("%6.2lf", temperature); 
        x += xincrement; 
    }
    //enters for next row 
    printf("\n"); 

    return; //write this
}

/**
 * Purpose: calculates the temperature at specified point on table
 * Parameters: y - y-coordinate of point, x - x-coordinate of point
 * Returns: temperature at (x,y) coordinate //REDUNDANT? 
 */
double getTemperature(int x, int y){
    return (10 * sin(2 * PI * x / LENGTH) * cos(2 * PI * y / HEIGHT));
    //CAN JUST RETURN DIRECTLY 
    //use camel consistently throughout 
}