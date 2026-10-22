/**
 * Name: Stephanie Chang 
 * Student Number: 21744917 
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 16, 2026 
 * Purpose: approximates log(x) given an input of x 
 */

#include <stdio.h> 
#include <math.h>

#define MAX_SIZE 1.0e-6

int main (void){ 
    double x = 0; 
    double logx = 0; 
    int n_counter = 0;
    double prev_inner_calc = 1; 
    double inner_calc_factor = 0; 
    double size_term = 0; 
    double term = 0; 
    
    //prompts user to enter input of x  
    printf("Enter value of x (0 < x < 2): \n");
    scanf("%lf", &x); 

    //sets the multipler of inner calc to be same every time 
    inner_calc_factor = x - 1.0; 


    //calculates and adds term every time if the abs value is greater than max size UNTIL IT IS SMALLER THAN MAX SIZE
    //or if it is the first term 
    while (size_term > MAX_SIZE || size_term == 0){
        
        //increments n for first term 
        n_counter++; 

        //odd terms are multiplied by positive 1 
        if (n_counter % 2 != 0){
            
            //previous values of (x-1) accumulate and multiply by (x-1) 
            prev_inner_calc *= inner_calc_factor; 

            //calculates the term for the corresponding value of n 
            term = (1.0) * prev_inner_calc / n_counter; 
        }
        //even term are multiplied by negative 1 
        else {

            //previous values of (x-1) are accumulated and multiplied by a single factor of (x-1)
            prev_inner_calc *= inner_calc_factor; 

            //calculates the term for value of n, is negative 1 
            term = (-1.0) * prev_inner_calc / n_counter; 
        }

        logx += term; 

        //calculates absolute value of size term in order to check against condition 
        size_term = fabs(term); 
    }

    //outputs the approiximation of logx with number of terms used
    printf("Approximation of log(x): %lf - computed using %d terms", logx, n_counter - 1);

    return 0; 
}