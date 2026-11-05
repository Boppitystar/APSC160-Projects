/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N 
 * UBC Email: schang49@student.ubc.ca
 * Date: Nov. 5, 2026
 * Purpose: contains functions that convert a colour image to gray scale, apply RGB filter to image or creates a colour negative of image 
 */

#define BLUE 0 
#define GREEN 1 
#define RED 2 

/**
 * @brief calculates and returns max of 3 values 
 */
int max3Values(int num1, int num2, int num3){
    int max = num1; //sets max to first number 
    
    //checks if either num2 or num3 is greater 
    if(num2 >= max){
        max = num2;
    }
    
    if(num3 >= max){
        max = num3; 
    }

    return max; 
}


/**
 * Purpose: converts all pixels in image to grayscale 
 * Parameters: red[] - array of red colour values for image pixels
 * Parameters: green[] - array of green colour values for image pixels                                              AKDKDKDSLJSFDSKK FOR THIS the bracket 
 * Parameters: blue[] - array of blue colour values for image pixels
 * Returns: n/a
 */
void rgb2grey(int red[], int green[], int blue[], int size){
    int index = 0; 
    int max = 0; 
    
    //at each pixel, red, green and blue values are set to max of the 3 values 
    for(index = 0; index < size; index++){
        
        //calculates max value of the red, green, blue values at that pixel 
        max = max3Values(red[index], green[index], blue[index]); 
        
        //modifies the values of red, green, blue index to be max 
        red[index] = max; 
        green[index] = max; 
        blue[index] = max; 
    }
}

/**
 * Purpose: apply red, blue or green filter to image 
 * Parameters: red[] - array of red colour values for image pixels
 * Parameters: green[] - array of green colour values for image pixels                                              AKDKDKDSLJSFDSKK FOR THIS the bracket 
 * Parameters: blue[] - array of blue colour values for image pixels
 * Returns: n/a
 */
void filterByChannel(int red[], int green[], int blue[], int size, int filterColour){
    int index = 0; 

    //modifies and filters each pixels RGB value for the image 
    for(index = 0; index < size; index++){
        
        //sets all green and blue values for every pixel to 0 for red filter 
        if (filterColour == RED){
            blue[index] = 0; 
            green[index] = 0; 
        }

        //sets all red and blue values for every pixel to 0 for green filter 
        else if (filterColour == GREEN){
            red[index] = 0; 
            blue[index] = 0; 
        }

        //sets all red and green values for every pixel to 0 for blue filter 
        else {
            red[index] = 0;
            green[index] = 0; 
        }
    }
}


/**
 * Purpose: convert image to colour negative version 
 * Parameters: red[] - array of red colour values for image pixels
 * Parameters: green[] - array of green colour values for image pixels                                              AKDKDKDSLJSFDSKK FOR THIS the bracket 
 * Parameters: blue[] - array of blue colour values for image pixels
 * Returns: n/a
 */
void negative(int red[], int green[], int blue[], int size){
    int index = 0; 

    //calculates and applies the colour negative value for each RGB colour value in one pixel 
    for(index = 0; index < size; index++){
        red[index] = 255 - red[index];
        green[index] = 255 - green[index]; 
        blue[index] = 255 - blue[index]; 
    }
}


