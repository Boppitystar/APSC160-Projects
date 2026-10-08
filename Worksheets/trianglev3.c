/*
 * Author: Joe Gear
 * Date: November 25, 2008
 * Purpose:  Prompts the user for the size of 
 * a triangle and draws it on the screen using 
 * asterisks.  If the user enters a value less 
 * than 1, nothing is printed.
 * 
 * MAKE TRIANGLE UPSIDE DOWN
 */ 

#include <stdio.h>
#include <stdlib.h>

void printRow( int row );

int main( void ) {
    int size;
    int row;

    printf( "Enter size of triangle: " );
    scanf( "%d", &size );

    row = 1;

    while( row <= size ) {
        printRow( row );
        row++;
    }

    system( "PAUSE" );
    return 0;
}


/*
 * Prints a row of stars
 * Parameter: row - number of stars to print
 */
void printRow( int row ) {
    int star;

    star = 1;

    while( star <= row ) {
        printf( "*" );
        star++;
    }

    printf( "\n" );
}