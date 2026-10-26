/**
 * Name: Stephanie Chang 
 * Student Number: 21744917 
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 26, 2026
 * Purpose: prints the size of pascals traingle given the user provided input 
 * of number of rows in traingle 
 */

#include <stdio.h>

#define MIN_INPUT 1
#define MAX_INPUT 12

/**
 * Purpose: calculates the factorial of a non negative integer 
 * @param number a non negative integer 
 * @return integer factorial of the non negative integer number 
 */
int factorial(int number);

/**
 * Purpose: computes the number of ways to select r (integer) distinct objects
 * from a group of n (integer) distinct objects  
 * @param r number of distinct objects selected
 * @param n group of total distinct objects to select from 
 * @return number of ways to select r (integer) objects from n(integer) objects 
 */
int choose(int r, int n); 

/**
 * Purpose: repeatedly prompts the user for input between specified 
 * min and max range (inclusive ) of accepted value until input is in range 
 * @param min minimum accepted value for input 
 * @param max maximum accepted value for output 
 * @return accepted input between min and max range
 */
int getValueInRange(int min, int max);

int main (void){
    int rows = 0; 
    int rowCount = 0; 
    int columns = 0; 
    int colCount = 0; 
    int coefficient = 0; 

    //prompts user for row value within defined range  
    rows = getValueInRange(MIN_INPUT, MAX_INPUT);

    //print inverted 
    while (rowCount < rows){
        //total columns for that row is the row number + 1 
        columns = rowCount + 1; 
        //resets the columns count for specic row 
        colCount = 0; 

        while (colCount < columns){
            //calculates the value at specific (row, column) point in triangle using nCR
            coefficient = choose(colCount, rowCount);
            
            //removes the zeros from triangle 
            if (coefficient > 0){
            printf("%4d", coefficient);
            }
            colCount++; 
        }

        printf("\n"); 

        rowCount++; 
    }

    return 0;
}

int factorial(int number){
    //for case number = 0, result is 1 
    int result = 1; 
    int next_term = number - 1; 

    //multiplies the stored value of number by the next term (n - c) where c decrements from -1 in factorial
    while (next_term > 0){ 
        number *= next_term;
        result = number; 
        next_term--; 
    }

    return result; 
}

int choose(int r, int n){
    return factorial(n) / (factorial(r) * factorial(n - r)); 
}

int getValueInRange(int min, int max){
    int value = 0; 
    
    //prompts user to enter value between min and max 
    printf("Enter a integer number between %d and %d inclusive: \n", min, max);
    scanf("%d", &value);

    //prompts user to enter new value if value entered is outside range 
    while (value < min || value > max){
        printf("Error: enter value between %d and %d inclusive: \n", min, max);
        scanf("%d", &value); 
    }

    return value;
}

