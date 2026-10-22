/**
 * Name: Stephanie Chang
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC Email: schang49@student.ubc.ca
 * Date: Oct. 11, 2026 
 * Purpose: computes the average of each row of numbers given an file with unknown rows
 */

#include <stdio.h>

#define INPUT_FILE <filename.txt> 
#define MAX_COUNT 100; 

int main (void){
    File *input_file; 
    int number = 0;
    double sum = 0; 
    int count = 0; 
    double average = 0; 
    int row = 0; 

    //opens the file 
    input_file = fopen(INPUT_FILE, "r"); 

    //checks if file exists 
    if (fscanf(input_file, "%d", &number) != NULL){
        
        //checks if the first number exists for each new row 
        while (number != NULL){
            
            //calculates sum for each row 
            while (count < MAX_COUNT){
                sum += number; 
                count++; 
            }
            
            //calculates average of the row; 
            average = sum/ (double) count; 

            printf("The average for this row is: %.3f", average);
            printf("\n"); 
        }
    }
    
    else {
        printf("Cannot open file");
    }

    return 0; 
}