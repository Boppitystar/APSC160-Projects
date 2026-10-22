/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC Email: schang49@student.ubc.ca
 * Date: Oct. 11, 2026
 * Purpose: prints the max of first column numbers and min of second column numbers 
 * given user input of number pairs  
 */

#include <stdio.h>

int main (void){
    int number_1 = 0;
    int number_2 = 0; 
    int max_number = 0; 
    int min_number = 0; 

    //prompts user to enter pairs of positive ints 
    printf("Enter the sequence of pairs of positive integers. Terminate by entering at least 1 negative value in a pair. \n");
    //CAN YOU DO THIS 
    scanf("%d %d", &number_1, &number_2); 

     //assigns first number to be min number because of 0 start 
    min_number = number_2; 

    //checks if last number entered meets condition before comparing to max and min, excluding case with -1 
    while (number_1 > -1 && number_1 > -1){
        //checks if last number entered is max 
        if (number_1 >= max_number){
            max_number = number_1; 
        }

        //checks if last 2nd number entered is min 
        if (number_2 <= min_number){
            min_number = number_2; 
        }

        //allows input for next number MAKE SURE SCAN MATCHES 
        scanf("%d %d", &number_1, &number_2); 

    }

    printf("Max of first numbers: %d \n", max_number);
    printf("Min of second numbers: %d \n", min_number); 

    return 0; 
}