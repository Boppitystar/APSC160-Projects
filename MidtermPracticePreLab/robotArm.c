/**
 * Name: Stephanie Chang 
 * Student number: 21744917
 * Lab Section: L1N 
 * UBC email: schang49@student.ubc.ca
 * Date: Oct. 10, 2026 
 * Purpose: outputs the coordinate of the end point of a 2 jointed robotics arm given lengths and angle 
 */

#include <stdio.h>
#include <math.h>

int main (void){
    double length_ab = 0; 
    double length_bc = 0; 
    double theta1 = 0;
    double theta2 = 0; 
    double x_coordinate = 0;
    double y_coordinate = 0; 


    //prompts the user to enter inputs of lengths and angles for both joints 
    printf("Enter the length of AB in metres: \n");
    scanf("%lf", &length_ab);

    printf("Enter the length of BC in metres: \n");
    scanf("%lf", &length_bc);

    printf("Enter the angle between AB to x axis: \n");
    scanf("%lf", &theta1);

    printf("Enter the angle between BC to positive x axis: \n");
    scanf("%lf", &theta2);

    //computes the x coordinate of c given the inputs 
    x_coordinate = length_ab * cos(theta1) + length_bc * cos(theta2);

    //computes the y coordinate of c 
    y_coordinate = length_ab * sin(theta1) + length_bc * sin(theta2); 

    //outputs the coordinate point of C 
    printf("The coordinates of C is %lf, %lf", x_coordinate, y_coordinate); 

    return 0; 
}