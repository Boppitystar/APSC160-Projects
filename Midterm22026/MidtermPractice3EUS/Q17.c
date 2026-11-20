/**
 * Purpose: contains function that 
 */
#include <stdio.h>

/*
* Draws a character a specified number of times in a row
* Param : numChars - the number of times to print the character
* Param : printChar - the character to print
*/
void printChars ( int numChars , char printChar ){
    int index = 0; 

    for(index = 0; index < numChars; index++){
        printf("%c", printChar);
    }

    return; 
}

/**
 * Purpose: draws a ramp of stars to specified number of rows 
 * @param numRows - positive integer of number of rows in ramp 
 */
void drawRamp(int numRows){
    int stars = 0; 
    int starIndex = 0; 
    int rowColumns = 1;
    int spaces = 1; 
    
    //print PER EVERY FUCKING ROW 
    while(rowColumns <= numRows){


        /**
         * Part 1: print spaces before triangle  
         */
        //number of spaces for the row = numRows - rowColumns; 
        spaces = numRows - rowColumns; 

        //row 1 = spaces 3 - 1 = 2, 1 
        while (spaces > 0){
            printChars(spaces, 'd');
            spaces--; 
        }

        //resets stars per row 
        stars = 1; 
        
        while (stars <= rowColumns){
            printChars(stars, '*'); 
            stars++; 
            starIndex++; 
        }

        //resets starIndex per row 
        starIndex = 0; 

        //2nd part of triangle 
        while (starIndex < rowColumns - 1){
            printChars(starIndex, 'p'); 
            starIndex++; 
        }

        //for next row 
        printf("\n"); 
        rowColumns++; 
    }

}

int main (void){
    int numRows = 0; 
    printf("Enter number of rows of ramp: \n");
    scanf("%d", &numRows); 

    drawRamp(numRows);

    return 0; 
}
