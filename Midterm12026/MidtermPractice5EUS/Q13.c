/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 18, 2026 
 * Purpose: computes the type of conversion following the user input of choice and input number 
 */

#include <stdio.h>
#include <math.h>

#define KM_PER_MILE 1.609
#define KG_PER_POUND 0.453592

int main (void){
    char conversion_choice = 0; 
    double input_number = 0; 
    double result = 0;
    //put input number toresult 

    //prompts user to enter number to be converted 
    printf("Enter the number to be converted: \n");
    scanf("%lf", &input_number);

    //prompts user to select type of unit conversion 
    printf("Enter the type of unit conversion to be calculated based on number: \n options are: 1. KM to Miles 2. Miles to KM 3. KG to pounds 4. pounds to KG  \n");
    scanf("%d", &conversion_choice); 

    //checks if user entered conversion type within acceptable range 
    if (conversion_choice < 5 && conversion_choice > 0){
        //performs unit conversion based on user input
        if (conversion_choice == 1){
            input_number *= 1.0 / KM_PER_MILE; 
        }

        else if (conversion_choice == 2){
            input_number *= KM_PER_MILE; 
        }

        else if (conversion_choice == 3){
            input_number *= 1.0 / KG_PER_POUND; 
        }
        
        else if (conversion_choice == 4){
            input_number *= KG_PER_POUND; 
        }
        
        //print at the end after assigning 
        printf("%lf \n", input_number); 
    }
    else {
        printf("Error: please enter one of conversion types specified");
    }

    return 0; 
}