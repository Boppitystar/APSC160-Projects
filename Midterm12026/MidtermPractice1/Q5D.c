/**
 * Name: Stephanie Chang 
 * Student Number: 21744917 
 * Lab Section: L1N 
 * UBC Email: schang49@student.ubc.ca 
 * Date: Oct. 17, 2026 
 * Purpose: computes the average of each row of data given a input file and prints it to screen 
 */

#include <stdio.h> 

#define INPUT_FILE "input.dat"
#define MAX_ROW 100 

int main (void){
    double next_value = 0; 
    int count = 0; 
    double sum = 0; 
    double average = 0; 
    FILE *input_file; 

    input_file = fopen(INPUT_FILE, "r"); 

    //checks if file exists 
    if (input_file != NULL){
        //runs code for as long as there is next piece of data
        while (fscanf(input_file, "%lf", &next_value) == 1){
            
            //first count is first number 
            count++; 
            //make way to check if the 1st number of next row exists 
            //adds next value to sum 
            sum += next_value; 
            
            //only allows average calculation once entire row has been recorded in sum 
            if (count == MAX_ROW){
                //calculates average and prints it 
                average = sum / count; 
                printf("%.3lf \n", average); 

                //resets the count to 0 for next row; 
                count = 0; 
            }
        }

        fclose(input_file);
    }

    else {
        printf("Error: file does not exist.");
    }

    return 0; 
}