/*
 * Name: Stephanie Chang
 * Student number: 21744917
 * Lab section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: 2026-09-24
 * Purpose: takes an input of force in Newtons, outputs force in pounds,
 * converts a unit of measurement from the metric system to the imperial system.
 */

#include <stdio.h>

#define POUNDS_PER_NEWTON 1/4.448

int main(void) {
    //ALWAYS INITIALIZE VARIABLES TO 0 TO GET RID OF BUGS 
    double force_newtons = 0; 
    double force_pounds = 0; 

    printf("Input the force in Newtons: \n");
    scanf("%lf", &force_newtons); //lf is double 

    force_pounds = force_newtons * POUNDS_PER_NEWTON;

    //prints force in pounds to 3 decimal places 
    printf("The force in pounds is %.3f pounds\n", force_pounds);

    return 0;
}

