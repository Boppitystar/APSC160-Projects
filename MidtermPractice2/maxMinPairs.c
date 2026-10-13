/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC Email: schang49@student.ubc.ca
 * Date: Oct. 11, 2026
 * Purpose: prints the max of first column numbers and min of second column numbers 
 * given user input of number pairs  grrrr im being silly 
 */

#include <stdio.h>

int main (void){
    int number1 = 0;
    int number2 = 0; 
    int max = 0;
    int min = 0; 

    printf("enter the number pair (positive int), enter number 0 or less to stop: \n"); 


    //accepts inputs for as long as they are greater than 0 
    do{
        scanf("%d", &number1);
        //checks for max 
        if (number1 >= max && number1 > 0){
            max = number1; 
        }

         scanf("%d", &number2);

        //checks for min from inputs 
        if (number2 <= min && number2 > 0) {
            min = number2;
        }
    } while(number1 > 0 && number2 > 0);

    //prints out the maximum and minimum of the 1st and 2nd numbers 
    if
    printf("Max of first numbers: %d", max);
    printf("Min of second numbers: %d", min); 

    return 0; 
}