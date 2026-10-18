/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 18, 2026 
 * Purpose: computes the roots of a second order polynomial  using b^2 - 4ac 
 */

#include <stdio.h>
#include <math.h>

int main (void){
    double result = 0; 
    double real_root = 0; 
    double a = 0; 
    double b = 0; 
    double c = 0; 

    printf("Enter the values of a b and c in ax^2 + bx +c: \n");
    scanf("%lf %lf %lf", &a, &b, &c);

    real_root = pow(b, 2.0) - 4.0 * a * c; 

    if (real_root > 0){
        result = (-b + sqrt(real_root)) / (2 * a); 
        printf("result is: %lf", result);
        result = (-b - sqrt(real_root)) / (2 * a);
        printf("and %lf", result);
    }
    
    else if (real_root = 0){
        result = -b/(2*a)
        only one root is this AHHH  
    }
    else {
        printf no root 
    }


    return 0;
}