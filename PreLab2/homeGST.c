/**
 * Name: Stephanie Chang
 * Student Number: 21744917
 * UBC email: schang49@student.ubc.ca
 * Lab Section: L1N
 * Date: Sept. 29, 2026
 * Purpose: computes the amount of GST payable from the purchase of a new home. 
 */

#include <stdio.h>


//MAKE ALL CONSTANTS IN THE CONSTANTS LIKE FRC 
#define LOWER_TAX_BRACKET_SEPERATOR 350000
#define UPPER_TAX_BRACKET_SEPERATOR 450000
#define MAX_REBATE 5000

int main (void){
    int purchase_price = 0;
    double GST_payable = 0; 
    double gross_payable = 0; 
    double rebate = 0; 

    printf("Enter the purchase price of the home: \n");
    scanf("%d", &purchase_price);
    
    gross_payable = 0.05 * purchase_price; 

    if (purchase_price < 0){
        printf("The house price cannot be negative. \n");
    }
    else {
        if (purchase_price <= LOWER_TAX_BRACKET_SEPERATOR){
            rebate = 0.36 * gross_payable; 
            
            if (rebate > MAX_REBATE){
                rebate = MAX_REBATE; 
            }
        }
        //what about the word between if its arleady included 
        else if (purchase_price > LOWER_TAX_BRACKET_SEPERATOR && purchase_price < UPPER_TAX_BRACKET_SEPERATOR){
            rebate = (5000.0 * (UPPER_TAX_BRACKET_SEPERATOR - purchase_price))/100000.00;
        }
        else {
            rebate = 0; 
        }

        GST_payable = gross_payable - rebate; 
        printf("The GST payable is $%.2f \n", GST_payable);

    }
    
    return 0; 
}