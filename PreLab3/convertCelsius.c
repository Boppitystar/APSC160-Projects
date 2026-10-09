/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N 
 * UBC Email: schang49@student.ubc.ca
 * Date: Oct. 9, 2026 
 * Purpose: computes the conversion from celsius to fahrenheit for incrementing values from given start value in a table
 */

#include <stdio.h>

//f = 9.0/5.0 c + 32
//ask TA for better name 
#define FACTOR (9.0/5.0)
#define CONSTANT 32

int main (void){
    double start_temp = 0;
    double increment = 0; 
    int number_of_temps = 0; 
    double fahrenheit_temp = 0; 

    int rows = 1; 
    int columns = 0; 

    //prompts user for input of starting temperature, increment and number of temps to be converted
    printf("Enter the starting temperature (Celsius): \n");
    scanf("%lf", &start_temp); 

    printf("Enter the increment between temperatures: \n");
    scanf("%lf", &increment); 

    printf("Enter the number of temperatures to be converted to fahrenheit: \n"); 
    scanf("%d", &number_of_temps); 

    //only allows input of positive numbers 
    while(number_of_temps < 0){
        printf("Error: please enter a positive number of temperatures \n"); 
        scanf("%d", &number_of_temps);
    }

    //print table title for units 
    printf("Celsius     Fahrenheit \n"); 


    //enters new row for total of number of temps inputed 
    while (rows <= number_of_temps){

        //every new row, the column resets
        columns = 1; 
        
        //prints celsius temperature for 1st column 
        while (columns < 2){
            printf("%.2lf     ", start_temp); 
            columns++; 
        }

        //calculates and prints fahrenheit temperature for second column
        while (columns < 3){
            fahrenheit_temp = EQUATION_MULTIPLY_FACTOR * start_temp + EQUATION_CONSTANT; 

            printf("%.2lf \n", fahrenheit_temp);
            columns++; 
        }

        //always add the next row and the starting celsius temperature increments 
        start_temp += increment; 
        rows++;
    }

    return 0;
}