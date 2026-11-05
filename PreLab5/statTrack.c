/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N 
 * UBC email: schang49@student.ubc.ca
 * Date: Nov. 4, 2026 
 * Purpose: contains function that compute the mean, sample variance, 
 * standard deviation and minumum value of data stored in a array 
 */

#include <stdio.h>
#include <math.h>

/**
 * Purpose: computes the mmean of data stored in array
 * Parameters: data[] - array, size - size of array 
 * Returns: the mean of data stored in array 
 */
double mean(double data[], int size){
    int index = 0; 
    double sum = 0; 

    //adds each data value stored in array for total sum 
    for(index = 0; index < size; index++){
        sum += data[index]; 
    }

    return sum / size; 
}

/**
 * Purpose: computes the variance of data stored in array 
 * Parameters: data[] - array with double variables stored, size - size of array
 * Returns: sample variance of data stored in array 
 */
double var(double data[], int size){
    int index = 0; 
    double sum = 0; 

    //adds the sum of each value minus the mean of the array, total is squared 
    for(index = 0; index < size; index++){
        sum += (data[index] - mean(data, size)) * (data[index] - mean(data, size)); 
    }

    return sum / (size - 1); 
}

/**
 * Purpose: computes the standard deviation of data stored in array 
 * Parameters: data[] - array with double variables stored, size - size of array
 * Returns: standard deviation of data stored in array 
 */
double sdev(double data[], int size){
    return sqrt(var(data, size)); 
}

/**
 * Purpose: find the minumum value in an array 
 * Parameters: data[] - array with double variables stored, size - size of array
 * Returns: minimum of values stored in array 
 */
double minimum(double data[], int size){
    int index = 0; 
    double min = data[index]; //start with smallest values as the first value 
    
    for(index = 0; index < size; index++){
        if (data[index] <= min){
            min = data[index]; 
        }
    }
    return min; 
}