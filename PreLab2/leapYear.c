/*
Name: Stephanie Chang 
Student Number: 21744917
UBC email: schang49@student.ubc.ca
Lab Section: L1N
Date: Sept.29, 2026
Purpose: determines if the input year is a leap year
based on the dates of the Gregorian Calendar. 
*/

#include <stdio.h>

#define MIN_YEAR 1582 

int main (void){
    int year = 0;

    //prompts the user to enter the year 
    printf("Enter the year: \n");
    scanf("%d", &year);

    //ensures the input year is greater than 1582
    if (year < MIN_YEAR){
        printf("The Gregorian Calendar had not been adopted at that time. \n");
    }
    
    //calculates and filters if the year is a leap year or not 
    else if (year % 4 == 0){
        
        //filters out the special case in which it also not a leap year 
        if (year % 100 == 0 && year % 400 != 0){
            printf("%d is not a leap year \n", year);
        }
       
        else {
            printf("%d is a leap year \n", year); 
        }
    }
    
    else {
        printf("%d is not a leap year \n", year);
    }

    return 0; 
}