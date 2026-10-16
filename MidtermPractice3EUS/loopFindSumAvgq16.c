/**
 * Name: Stephanie Chang
 * Student Number: 21744917
 * Lab Section: L1N 
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 15, 2026 
 * Purpose: finds the sum and average of 11 positive integers 
 */

#include <stdio.h>

int main (void){

    //in general can use double 
    int next_number = 0;
    double sum = 0; //is this wrong variable type 
    double count = 1;
    double average = 0; 

    printf("Input 11 positive integers: \n");

    while (count <= 11){

        printf("Number %.0lf: ", count);
        scanf("%d", &next_number);

        //checks if number is negative or positive before allowing it to pass to addtion
        if (next_number < 0){
            printf("Error: number must be positive \n"); 
        }
        else {
            //adds number to sum 
            sum += next_number; 
            count++;
        }
    }
    if (count == 11.0){
        printf("The sum of 11 numbers input is: %.0lf \n", sum);
    
        //if one of the values is a double it will cast to double 
        average = sum / count; 

        printf("The average is: %lf", average);
    }

    return 0; 
}