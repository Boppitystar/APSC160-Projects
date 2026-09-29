/**
 * Name: Stephanie Chang
 * Student Number: 21744917
 * UBC email: schang49@student.ubc.ca
 * Lab Section: L1N
 * Date: Sept. 29, 2026
 * Purpose: computes the amount of GST payable from the purchase of a new home. 
 */

#include <stdio.h>

#define TAX_BRACKET_SEPERATOR 350000
#define MAX ASK IF I HAVE TO DO THIS FOR NEXT TIME 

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
        if (purchase_price <= TAX_BRACKET_SEPERATOR){
            rebate = 0.36 * gross_payable; 
            
            if (rebate > 5000){
                rebate = 5000; 
            }
        }
        //what about the word between if its arleady included 
        else if (purchase_price > 350000 && purchase_price < 450000){
            rebate = (5000.0 * (450000 - purchase_price))/100000.00;
        }
        else {
            rebate = 0; 
        }

        GST_payable = gross_payable - rebate; 
        printf("The GST payable is $%.2f \n", GST_payable);

    }
    
    return 0; 
}