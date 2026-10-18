/**
 * SOLUTION to problem:
 * Purpose: make sin table that generates based on input of rows and columns with x value generated from counter * PI/nRows 
 */

#include <stdio.h>


int main (void){
    int nRows = 0; 
    int nColumns = 0; 
    int rowCounter = 0; 
    int columnCounter = 0; 

    printf("Enter the number of rows and columns in table: \n"); 
    scanf("%d", &nRows);
    scanf("%d", &nCols); 

    rowCounter = 1;
    
    while (rowCounter <= nRows){
        //increments up instead of down 
        x = countRows * PI / numRows;
        
        printf("%4.3f", x);
        countCols = 1;

        while (countCols <= numCols) {
            data = sin(countCols * x);
            if (data > dataMax) {
                dataMax = data;
                xAtMax = x;
            }
            printf("%8.4f", data);
            countCols++;
        }
        printf("\n");
        countRows++;
    }

}