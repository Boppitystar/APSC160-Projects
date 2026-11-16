/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: Nov. 15, 2026 
 * Purpose: contains functions to practice working with
 * functions for midterm 2 
 */
#include <stdio.h>
#include <math.h>

#define TRUE 1 
#define FALSE 0 

int numOverThreshold(int data[], int size, int threshold);
int isSameArray(int array1[], int array2[], int size);




/**
 * Q3A 
 * Purpose: computes and returns the number of values in array greater than threshold value 
 * @param data - array of integers 
 * @param size - number of entries in array 
 * @param threshold - integer value of threshold compare values in array 
 * @return number of values in array greater than threshold value 
 */
int numOverThreshold(int data[], int size, int threshold){
    int index = 0; 
    int count = 0; 

    //loops through and compares all values in array 
    for (index = 0; index < size; index++){
        
        //adds to counter if current value at index is greater than threshold
        if (data[index] > threshold){
            count++; 
        }
    }

    return count; 
}

/**
 * Q3B:
 * Purpose: checks and returns TRUE if 2 arrays are identical, FALSE if otherwise 
 * @param array1 - first array of integers 
 * @param array2 - second array of integers 
 * @param size - size of each array
 * @return TRUE if arrays are the same - contain same numbers in same order 
 * FALSE if otherwise 
 */
int isSameArray(int array1[], int array2[], int size){
    int doesMatch = TRUE; //flag initially set to true 
    int index = 0; 

    //loops over and compares every value stored in both arrays at same index
    //exits if mismatch found, **only continue if both conditions true, previous values match**
    for (index = 0; index < size && doesMatch == TRUE; index++){
        
        //if values of both array at same index do not match set to false 
        if (array1[index] != array2[index]){
            doesMatch = FALSE; 
        }
    }

    return doesMatch; 
}

/*
* Prints a row of stars on the screen with a space after
* every star. Does not print '\n' at the end of the row.
* Param: numStars - the number of stars to print
*/
void printStars(int numStars){
    
    for(int i = 0; i < numStars; i++){
        printf("* ");
    }

    return; 
}

/**
 * Q3C:
 * Purpose: prints a rectangle of stars to specified width and height
 * @param width - width of rectangle 
 * @param height - height of rectangle 
 */
void printRect(int width, int height){
    int rowCounter = 0; 

    //prints a new row up to height 
    for (rowCounter = 0; rowCounter < height; rowCounter++){

        //print all stars for specified width 
        printStars(width);

        //enters for next row of stars 
        printf("\n"); 
    }

    return; 
}

/**
 * Q3D: 
 * Purpose: prints a unique picture to specified size 
 * @param size - size of the picture 
 */
void printPic(int size){
    //size is the decreasing width of each rectangle, same height 
    int widthCount = 0; 
    int currentWidth = 0; 
   
    for(widthCount = size; widthCount > 0; widthCount--){
        
        //width decreases each time by factor of 1/size
        currentWidth = widthCount * size; 
       
        printRect(currentWidth, size);
    }
}

/**
 * Q3E: 
 * Purpose: computes and returns the average of temperatures in file
 * greater than threshold, otherwise returns the threshold value 
 * @param tempFile - file pointer to file with midday temperature data
 * @param threshold - threshold value of type double 
 * @return average of temperatures that are greater than threshold value, otherwise
 * if no temperature above threshold, returns the threshold value 
 */
double avgAboveThresholdFile(FILE *tempFile, double threshold){
    double currentTemp = 0; 
    int count = 0; 
    double sum = 0; 
    double result = threshold; //default returns result if no temp values > threshold
   
    //checks each value in file against threshold and computes sum and count if condition met 
    while(fscanf(tempFile, "%lf", &currentTemp) == 1){

        //compute sum and total count for average if value greater than threshold
        if (currentTemp > threshold){
            sum += currentTemp; 
            count++;
        }
    }

    //calculates average if any temperature value in file is greater than threshold 
    if (count > 0){
        result = sum / count; 
    }

    return result; 
}


/**
 * Q3F: 
 * Purpose: computes and returns largest difference in abs value
 * between any 2 adjacent entries 
 * @param data - array of integers 
 * @param size - number of entries in array 
 * @return largest difference in abs value between any 2 adjacent entries 
 * in array 
 */
int maxDiff(int data[], int size){
    int index = 0; 
    int maxDiff = 0; //starting max diff is smallest POSSIBLE max abs diff, 0 
    int currentDiff = 0; 

    //
    for(index = 1; index < size; index++){
        
        //calculates current max difference between values 
        //in array starting from 0 - 1, up to 2 values 
        currentDiff = abs(data[index - 1] - data[index]);

        if (currentDiff > maxDiff){
            maxDiff = currentDiff; 
        }
    }

    return maxDiff; 
}


/**
 * Q3G:
 * Purpose: prints a dotted line of asterisks with repeating spaces at specified position 
 * @param size - total number of characters on line including spaces 
 * @param spacePosition - repeating specified place of number of spaces 
 */
void printDotted(int size, int spacePosition){
    int index = 0;

    //prints line up to size 
    for (index = 0; index < size; index++){
        
        //prints space at every specified position 
        if ( index % spacePosition == 0){
            printf(" "); 
        }
        else {
            printf("*"); 
        }
    }

    return; 
}

