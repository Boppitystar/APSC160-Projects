/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N 
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 9, 2026 
 * Purpose: prints a table of decreasing dots and increasing numbers given a size input of table 
 */

#include <stdio.h>

int main (void){
    int size_table = 0; 
    int rows_columns = 1; 
    int dots = 0; 
    int numbers = 1; 

    //prompts user for input size of table 
    printf("Enter the size of the table (1-9 inclusive): \n");
    scanf("%d", &size_table); 

    //ensures that number are between 1-9
    while (size_table < 1 || size_table > 9){
        printf("Error: enter number between 1-9: \n");
        scanf("%d", &size_table); 
    }

    while (rows_columns <= size_table){
        
        dots = size_table - rows_columns; 

        numbers = 1; 

        while(dots > 0){
            printf(".");
            dots--; 
        }

        while(numbers <= rows_columns){
            printf("%d", numbers);
            numbers++; 
        }

        printf("\n"); 
        rows_columns++; 
    }

    return 0; 
}