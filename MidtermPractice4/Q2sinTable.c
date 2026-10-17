/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 17, 2026 
 * Purpose: Generates a table of values for the function sin(cx) for
 * various integer values of c and input values x
 */

#include <stdio.h>
#include <math.h>

#define PI acos(-1.0)

int main (void){
    int nRows = 0;
    int totalRows = 0; 
    int nCols = 0; 
    double x = 0;
    double sincx = 0; 
    int counter = 1; 
    int c = 1; 
    double maxOutput = 0; 
    double xatMaxOutput = 0; 

    printf("Enter the number of rows and columns in table: \n"); 
    scanf("%d", &nRows);
    scanf("%d", &nCols); 

    //sets the total number of rows 
    totalRows = nRows; 


    //prints new row for specified number of row 
    while (nRows > 0){
        
        //calculates and prints input value x for that row 
        //resets x and multiplies by counter 
        x = counter * double (PI / totalRows); 
    
        printf("%5.3lf", x); 

        //resets value of c for each row 
        c = 1; 

        //prints new column for specificed number of columns and calculates sin(cx) at each column 
        while (c <= nCols){
            //calculates value of sin(cx) for each column and prints it 
            sincx = sin(c * x);

            //checks if calculated sin(cx) value is max and saves output value and input that resulted in max 
            if (sincx >= maxOutput){
                maxOutput = sincx; 
                xatMaxOutput = x; 
            }

            //prints that value in proper column 
            printf("%8.4lf", sincx);
            c++; 
        }

        //enters for new row 
        printf("\n"); 
        nRows--; 
        //increments c for next row 
        counter++; 
    }

    printf("Maximum output of: %.4lf, occurs at %.3lf \n", maxOutput, xatMaxOutput);

    return 0; 
}