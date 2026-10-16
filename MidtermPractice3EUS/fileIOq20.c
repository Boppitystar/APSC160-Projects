/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Date: Oct. 15, 2026
 * Purpose: read file with polar numbers and outputs a file that 
 * the number in retangular form X + iY 
 */

#include <stdio.h>
#include <math.h>

#define INPUT_FILE "MidtermPractice3/fun.coding.dat"
#define OUTPUT_FILE "my_answers.dat"
#define PI acos(-1.0)

int main (void){
    FILE *input_file; //ALL CAPS
    FILE *output_file; 

    double A = 0;
    double theta = 0; 
    double X = 0; 
    double Y = 0; 

    //opens the files 
    input_file = fopen("fun.coding.dat", "r");
    output_file = fopen(OUTPUT_FILE, "w");

    //checks if file has data 
    if (input_file != NULL){
    
        //while each line has a row of data 
        while(fscanf(input_file, "%*d %lf %*lf %lf %*lf", &A, &theta) == 1){
            
            theta = theta * PI/180; 

            X = A * cos(theta); 

            Y = A * sin(theta); 

            fprintf(output_file, "X + j Y \n");
            fprintf(output_file, "%5lf + j %5lf \n", X, Y);
        }

        fclose(input_file);
        fclose(output_file);
    }
    else {
        printf("File has no data");
    }

    return 0; 
}