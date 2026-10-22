/*
 * Author: Joe Gear
 * Date: January 15, 2009
 * Purpose:  prints the elements of an array onto the screen. GET TO PRINT BACK WARDS 
 */

#include <stdio.h>
#include <stdlib.h>
#define SIZE 6

int main( void )
{
    int data[] = { 3, 8, 2, 5, -1, 9 };
    int index = 0;

    while( index < SIZE )
    {
        printf( "%d ", data[ index ] );
        index++;
    }

    printf( "\n" );
    system( "PAUSE" );
    return 0;
}