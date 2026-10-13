/**
 * Name: Stephanie Chang
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 12, 2026
 * Purpose: approximates log(x) from input of x and the number of terms required to calculate log x without pow function 
  */

#include <stdio.h>
#include <math.h>

//REMEMBER negative value 
#define MAX_TERM_VALUE 1.0e-6

int main (void){
    double x = 0; 
    double logx = 0; 
    double term = 0; 
    double size_term = 0;
    int n = 0; 
    int count = 0; 
    double inner_calc = 0; 

    //prompts user to input the x value they want to compute log(x)
    printf("Enter the value of x: \n");
    scanf("%lf", &x);
    
    //calculate first term  
    term = x - 1.0;     
    
    //absolute value of term to be checked ASK IF BETTER TO BE IN VARIABLE OR NOT 
    size_term = fabs(term);

    //computes each term of logx and adds it to logx until it is below the maxtermvalue, doesnt accept no input 
    while(size_term > MAX_TERM_VALUE && size_term != 0){

        //sum of the terms is approximation of logx, adds after checking 
        logx += term;  

        //increments n for 1st term 
        n++;

        //reset count 
        count = 0; 

        //inner part of term calculation (CHECK THE FORMULA OH MY DAYS) 
        inner_calc = x - 1.0;       
        
        //term calculation for odd values of n 
        if (n % 2 == 0){
            
            //loops the inner term multiplication for n times 
            while (count < n){
                inner_calc *= inner_calc; 
                count++; 
            }
            //use print to debug
            printf("%d", count);
            printf("%lf", inner_calc);

            

            //term calculation 
            term = (-1.0) * inner_calc / (double) n; 
        }
        
        //term calcualtion for even values of n 
        else {
            
            //loops the inner term multiplication for n times 
            while (count < n){
                inner_calc *= inner_calc; 
                count++; 
            }

            //term calculation for that value of n
            term = inner_calc / (double) n; 
        }

        //absolute value of term to be checked ASK IF BETTER TO BE IN VARIABLE OR NOT 
        size_term = fabs(term);

    }

    //outputs the value of logx given x and number of terms 
    printf("Approximation to ln(%lf) is %lf \n- computed using %d terms", x, logx, n);


    return 0; 
}