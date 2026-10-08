/**
 * Name: Stephanie Chang
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 8, 2026
 * Purpose: takes the user input of size for both length and width of table, and outputs dots and increnting numbers
 * in reverse triangles and a triangle 
 */

#include <stdio.h>

int main (void){
    int size_table = 0; 
    int dots = 0; 
    int numbers = 0; 
    int rows_columns = 1; //rows is equal to columns 

    printf("Enter the size of table (1-9 inclusive): \n");
    scanf("%d", &size_table);

    //catches all inputs that are not in given size 
    while (size_table < 1 || size_table > 9){
        printf("ERROR: enter size between 1 and 9 \n");
        scanf("%d", &size_table); 
    }

    //prints a new row/line up to max rows which is defiend by size table 
    while (rows_columns <= size_table){

        //resets the dots for the row to greatest dots 
        dots = size_table - rows_columns; 

        //resets numbers to lowest number possible 
        numbers = 1; 
        
        //1st inverted triangle with dots, relationships is dots = size - rows; 
        while (dots > 0){
            printf(".");
            dots--; 
        }

        //2nd triangle not inverted
        while (numbers <= rows_columns){
            printf("%d", numbers); 
            numbers++; 
        }

        //enters onto new row 
        printf(" \n");

        //increases the row count to max size/number of lines 
        rows_columns++; 
    }





    return 0; 
}