/*
 * Author: Joe Gear
 * Date: November 25, 2008
 * Purpose:  Prompts the user for the size of an equilateral triangle
 *           and draws it on the screen using asterisks.  If the
 *           user enters a value less than 1, nothing is printed.
 * PRINT TRIANGLE UPSIDE DOWN 
 */

 #include <stdio.h> 

 int main (void){
    int stars = 0; 
    int size_triangle = 0; 
    int rows = 0; 

    printf("Enter the size of equilateral triangle: \n"); 
    scanf("%d", &size_triangle); 

    stars = size_triangle; 
    //only sizes with value 1 or greater is printed 
    if (size_triangle >= 0){
        
        while (rows <= size_triangle){
            //starting stars is max size minus row number + 1  

            while (stars > 0){
                printf("*");
                stars--; 
            }

            printf("\n");
            //resets the stars to size - increment 
            rows++;
            stars = size_triangle - rows; 
        }
    }

    return 0; 
 }