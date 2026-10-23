/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 22, 2026 
 * Purpose: prompts user for number of row's in Pascal's triangle and prints the triangle on screen (assume no more than 12 rows)
 */

#include <stdio.h>

#define MIN 1
#define MAX 12 

//MUST MAKE FUNCTION PROTOTYPE BEFORE 

int getInputInRange(int min, int max); 
int choose(int n, int r); 
int factorial(int number); 

int main (void){
    int num_rows = 0; 
    int count_rows = 0; 
    int num_columns = 0; 
    int count_columns = 0; 
    int print_value = 0; 

    num_rows = getInputInRange(MIN, MAX); 
 
    //prints 5 rows starting from 0 which is 1 less than num rows cuz of the 0 
    while(count_rows < num_rows){

        //resets column counter 
        count_columns = 0; 
        
        //number of columns is always one greater for each row 
        num_columns = count_rows + 1;
        
        //it printed an extra row and extra 1 so 
        while (count_columns < num_columns) {

            //computes the value at position nrows and rcolumns 
            print_value = choose(count_rows, count_columns); 
            
            //prints the value for that column to the proper spacing 
            //-spacing pushes the triangle forward 
            if (print_value > 0){
                printf("%-4d", print_value); 
            }
            count_columns++; 
        }

        printf("\n"); 

        count_rows++; 
    }
}

/*
 * Parameters: two non negative integers 
 * Purpose: computes nCr, number of unique ways to pick r distinct opjects from group of n distinct objects 
*/
int choose(int n, int r){
    int result = factorial(n) / (factorial(r) * factorial(n - r)); 
    return result; 
}

/*
 * Parameters: 1 integer representing max value allowed and 1 integer representing min value allowed 
 * Purpose: prompts user for integer value bewteen min and max, prints error if value entered outside range 
 */
int getInputInRange(int min, int max){
    int value = 0; 
    
    printf("Enter integer value between 1 - 12: \n"); 
    scanf("%d", &value); 

    while (value < min || value > max){
        printf("Error enter number within range 1 - 12: \n");
        scanf("%d", &value); 
    }
    
    return value; 
}

/** 
 * Parameters: non negative integer 
 * Purpose: returns the factorial of integer 
 */
int factorial(int number){
    int result = 1; //case where number is 1
    int decrement = number - 1; 
    
    //multiply for as long as decrement is greater than 0 
    while (decrement > 0){
        //saves previous value of number multipled by decrement 
        number *= (decrement); 
        //updates result 
        result = number; 
        decrement--;
    }

    return result; 
}