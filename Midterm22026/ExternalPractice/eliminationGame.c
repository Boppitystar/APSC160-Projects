#include <stdio.h>
#define MAX_N 1000
#define TRUE 1 

/*
 * Purpose: fills an array with the numbers 1 to n in increasing order,
 *          then repeatedly removes numbers until one is left:
 *            - pass 1, left to right: remove the first number and every
 *              other number after it
 *            - pass 2, right to left: remove the last number and every
 *              other number before it, from the numbers still remaining
 *            - keep alternating directions until one number remains
 * Assume:  1 <= n <= MAX_N
 * Returns: the last number remaining
 */
int lastRemaining(int n) {
    int aIndex = 0; 
    int valuesOfArray = 1;
    int array[MAX_N] = {0}; 
    int survivors[MAX_N] = {0}; 
    int sIndex = 0; 
    int countSurvivors = 0; 
    int leftToRight = TRUE; 

    //fills an array with values from 1 to n 
    for (aIndex = 0; aIndex < n; aIndex++){
        array[aIndex] = valuesOfArray; 
        valuesOfArray++; 
        countSurvivors++; //increments initial amount of survivors 
    }

    //need an external counter to flip direction 
    //need 2 indexs, one that fills with survivors and the one to kill from 
    //need to stop when survivors array only has one 
    while (countSurvivors > 1){
        
        //reset survivor index 
        sIndex = 0; 
        //check restriction: REAL PART OF ARRAY is ONLY UP THE NUMBER OF SURVIVORS 
        //KEY: FILL the survivors before placing them back into array 
        for (aIndex = 0; aIndex < countSurvivors; aIndex++){
            
            //filter for all the even number indexs that make it on the first pass 
            //since index 0, 2, 4 ... gets removed  (REMEMBER INDEX STARTS FROM 0)
            //first pass (Left TO RIGHt always lets odd index survive)
            if (leftToRight == TRUE && aIndex % 2 != 0){
                survivors[sIndex] = array[aIndex]; 

                //survivor Index has no easy way to describe restriction so LEAVE OUT 
                sIndex++; 
            }

            //right to left, values within range of index
            //count survivors, because the real array is only the copied
            //its like the left to right pass where the even indexs get removed, but we need
            //to flip the backwards index to be forwards index 
            else if (leftToRight == FALSE && (countSurvivors - 1 - aIndex) % 2 != 0){
                survivors[sIndex] = array[aIndex]; 
                sIndex++; 
            }
            //can also use if its even or odd, but should be count Survivors instead of n
            //if countsurvivors is even, then it removes the odd indexs, lets even indes surivve 
            //(leftToRight == FALSE && countSurvivors % 2 == 0 && aIndex % 2 == 0)

        }

        //copy the values in survivor array back to original array, removing things in back 
        //sIndex is size of aIndex since it increments one more before exiting the previous for loop
        for (aIndex = 0; aIndex < sIndex; aIndex++){
            array[aIndex] = survivors[aIndex]; 
            //need a way to remove values beyond it 

        }
        //sIndex is number of survivors 
        countSurvivors = sIndex; 
        
        //flips the direction 
        if (leftToRight == TRUE){
            leftToRight = FALSE; 
        }
        else {
            leftToRight = TRUE; 
        }
    }

    return array[0]; 
}

int main (void){
    int value;
    
    value = lastRemaining(9);

    return 0; 
}