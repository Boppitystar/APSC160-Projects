/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca 
 * Date: Oct. 16, 2026 
 * Purpose: reads a temperature data file and prints the average temperature at midnight over a year 
 */

#include <stdio.h>

//REMEMBER QUOTATIONS FOR THE FILE 
#define INPUT_FILE "yvrTemperature08.dat"

int main (void){
    //MAKE SURE TO DECLARE FILE 
    FILE *temp_file; 
    double average_temp = 0; 
    double next_temp = 0; 
    double sum = 0; 
    double count = 0; 

    //make sure to open file with proper letter 
    temp_file = fopen(INPUT_FILE, "r"); 

    //as long as the file has data in it 
    if (temp_file != NULL){
        
        //* is for skipping that column MUST BE THERE FOR EVERY COLUMN, make sure to always have == 1 as it will report -1 or 0 when no more data to read 
        while (fscanf(temp_file, "%*d %lf %*lf %*lf %*lf", &next_temp) == 1){
            sum += next_temp; 
            count++; 
        }

        average_temp = sum / count; 
        printf("The average temperature is: %.1lf", average_temp); 

        //make sure to close the file 
        fclose(temp_file); 
    }

    else {
        printf("Error: no data read from file %s", INPUT_FILE);
    }

    return 0; 
}