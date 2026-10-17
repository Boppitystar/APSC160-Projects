/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC Email: schang49@student.ubc.ca
 * Date: Oct. 10, 2026 
 * Purpose: converts the input of force in Newtosn to force in pounds 
 */

#include <stdio.h>

#define POUND_PER_NEWTON (1.0/4.448)

int main (void){
    double force_newtons = 0;
    double force_pounds = 0; 

    printf("Enter the force in Newtons: \n");
    scanf("%lf", &force_newtons);

    force_pounds = force_newtons * POUND_PER_NEWTON; 

    printf("The force in pounds is: %.3lf", force_pounds); 

    return 0; 
}