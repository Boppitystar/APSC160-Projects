/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 16, 2026 
 * Purpose: outputs the cost of the ticket based on the input of the age of the user (1-125 inclusive)
 */

#include <stdio.h>

#define CHILD_PRICE 13.45 
#define ADULT_PRICE 21.95
#define SENIOR_PRICE 18.95 
#define MIN_AGE 1 
#define MAX_AGE 125

int main (void){
    int age = 0; 
    double price = 0; 

    printf("Enter your age (1-125 inclusive): \n");
    scanf("%d", &age); 

    //STORE THE CONSTANT COMPARISON AS CONSTANTS 
    while (age < MIN_AGE || age > MAX_AGE){
        printf("Error: enter age between 1-125: \n");
        scanf("%d", &age); 
    }

    if (age < 18){
        price = CHILD_PRICE; 
    }
    
    else if (age >= 18 && age <= 64){
        price = ADULT_PRICE; 
    }

    else {
        price = SENIOR_PRICE; 
    }

    //prints after setting price value 
    printf("price of ticket is %.2lf \n", price);

    return 0; 
}