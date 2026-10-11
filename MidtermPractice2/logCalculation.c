/**
 * Name: Stephanie Chang
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 11, 2026 
 * Purpose: computes approximation of log(x) given input of x 
 */

#include <stdio.h>
#include <math.h>

#define MAX_SIZE 1.6e-6

int main (void){
    double term = 0; 
    double size_term = 0; 
    double x = 0; 
    double logx = 0; 
    double count = 1.0; //1st term is 1 so start at 1

    //prompts user for input of x 
    printf("Enter value of x (0<x<2): \n");
    scanf("%lf", &x); 
    
    //loops the logx calcualtion for as lonas size of term is greater than max size 
    while (size_term >= MAX_SIZE || size_term == 0){
        term = pow(-1.0, (count + 1.0)) * (pow((x - 1.0), count) * 1.0/count); 
        size_term = fabs(term);
        logx += term; 
        count++; 
    }

    printf("Approximation to ln(%lf) is %lf, \ncomputed using %.0lf terms", x, logx, count);


    return 0; 
}