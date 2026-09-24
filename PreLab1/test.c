/*
 * Name: Stephanie Chang
 * Student number: 21744917
 * UBC email: schang49@student.ubc.ca
 * Date: 2026-09-18
 * Purpose: test the double output of a function. 
 */

#include <stdio.h>;

int main (void){
    int a, b, c; 
    int output1, output2; 
    output1 = a+b+c; 
    output2 = a*b*c; 

    scanf("%d", &a);

    if (a > 4)
        output1 = 4;
        output2 = 6; 
    
    printf("this is %d and this is %d", output1, output2);
    return 0; 
    
}
