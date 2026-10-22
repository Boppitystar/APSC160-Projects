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
    double inner_calc_factor = 0;

    //prompts user to input the x value they want to compute log(x)
    printf("Enter the value of x: \n");
    scanf("%lf", &x);
    
    //calculate first term  
    //term = x - 1.0;    
    //n++; 
    
    //absolute value of term to be checked ASK IF BETTER TO BE IN VARIABLE OR NOT 
    size_term = fabs(term);

    //computes each term of logx and adds it to logx until it is below the maxtermvalue, doesnt accept no input 
    //make sure n is one less term than the actual increment 
    do{

        //sum of the terms is approximation of logx, adds after checking 
        logx += term;  

        //increments n for 2nd term 
        n++;

        //reset count 
        count = 0; 

        //inner part of term calculation (CHECK THE FORMULA OH MY DAYS) 
        inner_calc_factor = x - 1.0;       
        inner_calc = 1.0;
        
        //term calculation for odd values of n 
        if (n % 2 == 0){
            
            //loops the inner term multiplication for n times 
            while (count < n){
                inner_calc *= inner_calc_factor; 
                count++; 
            }


            //term calculation 
            term = (-1.0) * inner_calc / (double) n; 
        }
        
        //term calcualtion for even values of n 
        else {
            
            //loops the inner term multiplication for n times 
            while (count < n){
                inner_calc *= inner_calc_factor; 
                count++; 
            }

            //term calculation for that value of n
            term = inner_calc / (double) n; 
        }
 
        //absolute value of term to be checked ASK IF BETTER TO BE IN VARIABLE OR NOT 
        size_term = fabs(term);

    } while(size_term > MAX_TERM_VALUE && size_term != 0);

    //outputs the value of logx given x and number of terms 
    printf("Approximation to ln(%lf) is %lf \n- computed using %d terms", x, logx, n - 1);


    return 0; 
}