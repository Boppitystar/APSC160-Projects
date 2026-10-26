/*
 * Author: Joe Gear
 * Date: January 14, 2009
 * Purpose:  Computes the weekly power output at a power plant
 *           from daily power outputs stored in a 2D array.
 * print out sum of the columns instead of sum of the rows 
 */

#include <stdio.h>

#define NWEEKS 4
#define NDAYS 7

int main( void ) {
    double powerOutput[][ NDAYS ] 
            = { { 5.2, 3.7, 4.2, 5.1, 6.0, 5.8, 4.8 },
                  { 4.9, 3.8, 4.0, 5.1, 5.9, 6.1, 5.2 },
                    { 4.7, 3.7, 3.9, 4.8, 5.5, 6.0, 4.3 }, 
                      { 4.8, 4.1, 4.4, 4.5, 5.7, 5.9, 5.1 } }; 
    int rowNum;
    int colNum;
    double sum;

    for( rowNum = 0; rowNum < NWEEKS; rowNum++ ) {
        sum = 0.0;

        for( colNum = 0; colNum < NDAYS; colNum++ ) {
            sum += powerOutput[ rowNum ][ colNum ];
        }

        printf( "Week #: %d, Output: %.2f\n", ( rowNum + 1 ), sum );
    }

    return 0;
}

