/**
 * This is a practice for flowchart that I get wrong on the midterm 1 
 */

#include <stdio.h>

#define LIMIT 0
#define DIVISOR 10 

int main (void){
    int x = 0; 
    int count = 0; 

    scanf("%d", &x); 

    while (x > LIMIT){

        x = x /DIVISOR; 
        count++; 
    }

    printf("%d", count); 


    return 0; 
}