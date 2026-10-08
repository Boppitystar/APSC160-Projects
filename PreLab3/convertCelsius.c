/**
 * 43.54 MINUTES 
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N 
 * UBC Email: schang49@student.ubc.ca
 * Date: Oct. 7, 2026 
 * Purpose: computes a table of temperatures in Fahrenheit with the input of temperatures in celsius
 */

#include <stdio.h>

//REMEMBER ALWAYS ADD DECIMAL PLACES AND BRACKETS FOR FRACTIONS 
#define F_FACTOR (9.0/5.0)
#define F_EQUATION_CONSTANT 32.0

int main (void){
    double start_temp = 0; 
    double temp_increment = 0; 
    int number_of_temps = 0; 

    //constants to make table
    int rows = 1; 
    int columns = 1;
    double temp_fahrenheit = 0; 
 

    //prompts users for temp inputs 
    printf("Enter the starting temperature (Celsius): \n");
    scanf("%lf", &start_temp);
    printf("Enter the increment between each temperature (Celsius) \n");
    scanf("%lf", &temp_increment); 

    //prompts user for non negative number of temperatures for conversion, must be positive 
    //ASKKKK TA 
    printf("Enter the number of temperatures to be converted \n"); 
    scanf("%d", &number_of_temps); 
    while(number_of_temps < 0){
        printf("ERROR: enter number of temps as non negative number \n");
        scanf("%d", &number_of_temps);
    }

    //prints the title of table 
    printf("Celsius     Fahrenheit \n"); 
    //prints a new row for every temp conversion 
    while (rows <= number_of_temps){

        //resets the columns for each row 
        columns = 1; 


        while (columns < 2){
            printf("%.2lf       ", start_temp); 
            columns++; 
        }

        while (columns < 3){
            temp_fahrenheit = F_FACTOR * start_temp + F_EQUATION_CONSTANT;
            printf("%.2lf\n", temp_fahrenheit); 
            columns++; 
        }
        //increments start temperature for next row 
        start_temp += temp_increment; 
        rows++; 
    }

    return 0; 
}