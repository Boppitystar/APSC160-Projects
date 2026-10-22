/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 17, 2026 
 * Purpose: prompts user for input of 2 columns of positive integers, terminates input when any number
 * entered is negative and outputs the max of first column and min of second column 
 */

#include <stdio.h>

int main (void){
    int number1 = 0; 
    int number2 = 0;
    int max_number = 0; 
    int min_number = 0; 

    //prompts user for input of positive integers, terminate with negative value 
    printf("Enter pairs of positive integers, terminate by entering at least one negative value in pair: \n");
    scanf("%d %d", &number1, &number2); 

    //sets first number in 2nd column to be min for check 
    min_number = number2; 

    //accepts next input if previous value is non negative 
    //ZERO IS NOT POSITIVE INTEGER 
    while (number1 > 0 && number2 > 0){
        //checks values for max and min after previous check on if its positve 
        if (number1 >= max_number){
            max_number = number1; 
        }

        if (number2 <= min_number){
            min_number = number2; 
        }

        //scans right before check to ensure -1 does not enter max/min calc
        scanf("%d %d", &number1, &number2);
    }

    //prints the max and min 
    printf("Max of first numbers: %d \n", max_number);
    printf("Min of second numbers: %d \n", min_number);

    return 0; 
}