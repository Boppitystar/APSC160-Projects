/**
 * Name: Stephanie 
 * Date: Oct 24, 2026
 * Purpose: takes in a input .txt file with course code, weight%, score% and 
 * prints current grade in course.it then asks for a target grade, and computes the 
 * score needed on final exam to obtain the goal 
 * (and if it is reasonable).
 */

#include <stdio.h>

#define MAX_GRADE 100 
#define INPUT_FILE "currentGrades.txt"

/**
 * Functions prototypes 
 */

void printReport(grades)
void 


int main (void){
    FILE *input_file; 
    char course_code; //how to do as string 

    input_file = fopen(INPUT_FILE, "r"); 

    //checks if input file is opened 
    if (input_file != NULL){
        
        //read course code and number of completed grade 
        while (fscanf(input_file, "%s", &))


    }
    else {
        printf("Error opening file %s", INPUT_FILE);
    }


    return 0; 
}