/*
 * Author: Joe Gear
 * Date: November 25, 2008
 * Purpose:  Prompts the user for the size of an equilateral triangle
 *           and draws it on the screen using asterisks.  If the
 *           user enters a value less than 1, nothing is printed.
 */

#include <stdio.h>

int main (void){
    int stars = 0;
    int size = 0; 
    int rows = 1; 

    printf("enter the size of the equilateral triangle: \n");
    scanf("%d", &size);

    /*dont use early returns like return 0;, FLIP THE CONDITION 
    if (size < 1){
        return 0; 
    }
    */
    
    if (size >= 0){
        //prints same number of rows as the total size number 
        while (rows <= size){
            //stars resets to one every time 
            stars = 1; 
            
            while (stars <= rows){
                printf("*");
                stars++;
            }

            //make sure to enter to next line 
            printf("\n"); 

            rows++; 
        } 
    }
    
    return 0; 
}






/*
int main( void ) {
    int size;
    int row;
    int star;

    printf( "Enter size of triangle: " );
    scanf( "%d", &size );

    row = 1;

    while( row <= size ) {
        star = 1;

        while( star <= row ) {
            printf( "*" );
            star++;
        }

        printf( "\n" );

        row++;
    }

    system( "PAUSE" );
    return 0;
}
*/