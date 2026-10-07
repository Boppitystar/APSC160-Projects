/*
 * Author: Joe Gear
 * Date: March 16, 2009
 * Purpose: Computes the total weight of cargo items. 
 * The weight of each individual item is stored in a file
 * whose named is defined by DATA_FILE.
 */

#include <stdio.h>
#include <stdlib.h>

#define DATA_FILE "cargo.dat"

int main( void ) {
    FILE* inputFile;
    double totalWeight = 0.0;
    double itemWeight;
    int row; 

    inputFile = fopen( DATA_FILE, "r" );
    
    if( inputFile != NULL ) {
        while( fscanf( inputFile, "%d %lf", &row, &itemWeight ) == 1 ) {
            row += row; 
            totalWeight += itemWeight;   
        }

        printf( "Total cargo weight: %.3f\n", totalWeight );
        printf("row: %d", row); 
        fclose( inputFile );
    }
    else {
        printf( "Error opening file %s.\n", DATA_FILE );
    }

    system( "PAUSE" );
    return 0;
}