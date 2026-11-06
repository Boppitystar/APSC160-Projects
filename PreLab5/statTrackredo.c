/**
 * Name: Stephanie Chang
 * Student Number: 21744917 
 * Lab Section: L1N 
 * UBC email: schang49@student.ubc.ca
 * Date: Nov. 6, 2026 
 * Purpose: contains functions that calculate the mean, sample variance  
 * standard deviation and minumum value in a given array 
 */
#include <math.h> 

/**
 * Purpose: computes the mean of a given array 
 * @param: data[] - an array 
 * @param: size - size of the given array 
 * @return: the mean of an array 
 */
double mean(double data[], int size){
    int index = 0; 
    double sum = 0; 

    //adds each element in array to total sum 
    for (index = 0; index < size; index++){
        sum += data[index]; 
    }

    return sum / size; 
}

/**
 * Purpose: computes the sample variance of an array 
 * @param: data[] - a given array 
 * @param: size - size of a given array 
 * @return: sample variance of an array 
 */
double var(double data[], int size){
    int index = 0; 
    int specialSum = 0; 

    for (index = 0; index < size; index++){
        specialSum = (data[index] - mean(data[], size)) * (data[index] - mean(data[], size)); 
    }

    return specialSum / (size - 1.0);
}

/**
 * Purpose: computes standard deviation of a given array 
 * @param: data[] - array that stores values of type double 
 * @param: size - size of given array 
 * @return: the standard deviation of a given array 
 */
double sdev(double data[], int size){
    return sqrt (var(data, size)); //PASS WITHOUT BRACKET 
}

/**
 * Purpose: computes the minimum value stored in a given array 
 * @param: data[] - array that stores values of type double 
 * @param: size - size of given array
 * @return: minimum value stored in array 
 */
double minimum(double data[], int size){
    int index = 0; 
    
    //assume minumum value is first value in array at first 
    double minimum = data[index];

    //loop through rest of array to find minimum 
    for (index = 0; index < size; index++){
       
        if (data[index] < minumum){
            minumum = data[index]; 
        }
    }

    return minumum; 
}