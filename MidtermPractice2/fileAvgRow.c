/**
 * Name: Stephanie Chang
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 15, 2026 
 * Purpose: reads file with 100 numbres per for and prints the average of the numbers in row 
 */

#include <stdio.h>

//ask ta how to make test case 
#define INPUT_FILE "input.dat"
//#define OUTPUT_FILE "output.dat"

int main (void){
    FILE *input_file; 
    //FILE *output_file; 
    double next_number = 0;
    double sum = 0; 
    double average = 0; 

    //confused on which number to start count on 
    int count = 0; 

    input_file = fopen(INPUT_FILE, "r");
    //output_file = fopen(OUTPUT_FILE, "w"); 

    //checks the inputfile has data 
    if (input_file != NULL){
        
        while (fscanf(input_file, "%lf", &next_number) == 1){

            //if (next_number != NULL) IS THIS NECESSARY 
            //resets count for 0
            count = 0; 
            //resets the sum for next row 
            sum = 0; 

            //records the sum for each row that has 100 numbers, stops when count = 100 

            //use if else for count 
            while(count < 100){
                sum += next_number; 
                count++; 
            }
            printf("count: %d", count); 
            
            //how to make sure it doesnt implicitly cast
            average = (double) (sum / count); 

            printf("average: %lf", average); 

            //space for next row 
            printf("\n"); 


            /**
             * Version for output file 
             * fprintf(output_file, "average: %lf \n", average); 
             */
        }

        fclose(input_file); 
        //fclose(output_file); 
    }
    else {
        printf("File has no data. \n");
    }


    return 0; 
}