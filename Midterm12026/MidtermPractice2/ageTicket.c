/**
 * Name: Stephanie Chang 
 * Student Number: 21744917 
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 11, 2026
 * Purpose: computes the cost of the ticket based on age 
 */

#include <stdio.h>

#define CHILD_COST 13.45
#define ADULT_COST 21.95
#define SENIOR_COST 18.95

int main (void){
    int age = 0; 
    double cost = 0; 
    
    //prompts user to enter age between 1-125 inclusive 
    printf("Enter your age (1-125 inclusive): \n");
    scanf("%d", &age);

    //only allows inputs between 1-125 
    while(age < 1 || age > 125){
        printf("Error: input age between 1-125 inclusive:");
        scanf("%d", &age); 
    }

    //computes cost corresponding to age group 
    if (age < 18){
        cost = CHILD_COST; 
    }

    else if (age >= 18 && age <= 64){
        cost = ADULT_COST;
    }
    
    else {
        cost = SENIOR_COST; 
    }

    //outputs the cost of ticket 
    printf("cost of ticket is %.2f", cost);

    return 0; 
}