  /**
   * Name: Stephanie Chang
   * UBC Number: 21744917
   * Lab Section: L1N
   * UBC Email: schang49@student.ubc.ca
   * Date: Oct. 7, 2026
   * Purpose: prompts user for input of size of table and prints rows of stars and incrementing numbers 
   */

#include <stdio.h>

int main (void){
    int size = 0; 
    int count = 1; //total colunms 
    int rows  = 0; //number of rows 
    int numbers = 0; 
    int dots = 0; 

    printf("Enter the size of table you want (1-9 inclusive): \n"); 
    scanf("%d", &size); 
   
    while (size < 1 || size > 9){
        printf("Error, enter size between 1-9: \n"); 
        scanf("%d", &size); 
    }
    
    dots = size; 

    while (count <= size){
        numbers = 1; 
        dots = size - count; 
                
            while(dots > 0){
                printf(".");
                dots--;
            }

            while(numbers <= count){ 
                printf("%d", numbers);
                numbers++; 
            }
       
            printf("\n");
            
            count++; 
            

        }
        return 0; 
    }
