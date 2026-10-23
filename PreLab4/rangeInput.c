/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * UBC Email: schang49@student.ubc.ca
 * Lab Section: L1N
 * Date: Oct. 22, 2026 
 * Parameters: 1 integer representing max value allowed and 1 integer representing min value allowed 
 * Purpose: prompts user for integer value bewteen min and max, prints error if value entered outside range 
 */

#include <stdio.h> //for printing 

int getInputInRange(int min, int max){
    int value = 0; 
    
    printf("Enter value: \n"); 
    scanf("%d", &value); 

    while (value < min || value > max){
        printf("Error enter number within range: \n");
        scanf("%d", &value); 
    }
    
    return value; 
}