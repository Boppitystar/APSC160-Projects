/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 17, 2026 
 * Purpose: computes the output following the math expression provided and input 
 */

#include <stdio.h>
#include <math.h>

int main (void){
    double a = 0; 
    double b = 0; 

    //prompts user for input of a 
    printf("Enter value of a: \n");
    scanf("%lf", &a);
   
    //calculates the result following the provided math expression 
    b = ((pow(a, 2.0)) / (1.0 + pow(a, 2.0))) + (5.0 / 6.0);

    //NO POWEr 
    b = (a*a)/(1.0 + (a*a)) + (5.0 / 6.0);

    //outputs the result of b
    printf("b: %lf", b); 

    return 0; 
}