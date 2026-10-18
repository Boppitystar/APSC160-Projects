/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 17, 2026
 * Purpose: read numerical data from input and copy it to output.dat filtering all values below 0 to equal 0.00 and values above 1.00 to equal 1.00 
 */

#include <stdio.h>

#define INPUT_FILE "input.dat"
#define OUTPUT_FILE "output.dat"
#define MAX 1.00
#define MIN 0.00

int main (void){
    double next_number = 0; 
    FILE *input_file; 
    FILE *output_file;

    input_file = fopen(INPUT_FILE, "r");

    //checks if file exists 
    if (input_file != NULL){

        //OPEN THE OUTPUT FILE AFTER CHECKING IF INPUT FILE EXISTS 
        output_file = fopen(OUTPUT_FILE, "w"); 
        if (output_file != NULL){

            //while there is a next number to read in file 
            while (fscanf(input_file, "%lf", &next_number) == 1){
                
                //if number is greater than 1, set it to 1 
                if (next_number > MAX){
                    next_number = MAX; 
                }
                
                //if number is less than min, set it to min 
                else if (next_number < MIN){
                    next_number = MIN; 
                }

                //print to outputfile 
                fprintf(output_file, "%5.2lf \n", next_number);

            }

            //closes the files 
            fclose(input_file);
            fclose(output_file);
        }
        else {
            printf("Error opening output file"); 
            fclose(input_file);
            //close input file too 
        }
    }
    else {
        printf("Error opening input file. \n");
    }

    return 0;
}