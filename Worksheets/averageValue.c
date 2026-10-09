/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N 
 * UBC Email: schang49@student.ubc.ca
 * Date: Oct. 9, 2026 
 * Purpose: he user repeatedly enters the values, one at a time, and finally enters the value −1 
 * to indicate that there are no more values to enter. We then compute the average of the values entered (excluding the −1) 
 * and print it on the screen. If the first number entered by the user is −1 (i.e., the user enters no non-negative values), 
 * we print the message "Error: no data!" on the screen.
 */

#include <stdio.h>

int main (void){
    double value = 0; 
    double average_value = 0; 

    double sum = 0; 
    double count = 0; 

    //prompts user to enter values repeatedly 
    printf("Enter the values to compute average value, enter -1 when there are no more values: \n");
    scanf("%lf", &value);
    //catches if first value entered is -1
    if (value == -1){
        printf("Error: no data!"); 
    }
    else {
        while (value != -1){
            sum += value; 
            count++; 
            //make sure it checks if last value is -1 before adding it to sum
            scanf("%lf", &value); 
        }
        //calculates the average value and prints it 
        average_value = sum / (double) count; 
        printf("The average value is: %lf \n", average_value);
        //use check cases 
        //printf("%lf", count);
        //printf("%lf", sum);
    }

    return 0; 
}