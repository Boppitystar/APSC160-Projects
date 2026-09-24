/*
Name: Stephanie Chang 
Student Number: 21744917
Lab Section: L1N
Date: Sept 24, 2026 
Purpose: computes the coordinate (6 decimal places) of 
the end of a 2 jointed robotics arm given the length 
(in meters) of each joint segment and the angle of 
each segment to the x axis. 
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main (void){
    double lengthAB; 
    double lengthBC; 
    double theta1;
    double theta2; 
    double x_coordinate_c; 
    double y_coordinate_c; 

    printf("Enter the length (metres) of the first segment AB: \n");
    scanf("%lf", &lengthAB);
    printf("Enter the length (metres) of the second segment BC: \n");
    scanf("%lf", &lengthBC);

    printf("Enter the angle (rad) measured counterclockwise from the positive x axis to segment AB: \n");
    scanf("%lf", &theta1);
    printf("Enter the angle (rad) measured counterclockwise from the positive x axis to segment BC: \n");
    scanf("%lf", &theta2);

    x_coordinate_c = lengthAB*cos(theta1) + lengthBC*cos(theta2);
    y_coordinate_c = lengthAB*sin(theta1) + lengthBC*sin(theta2);
    
    //%.6f represents single slots to 6 decimals 
    printf("The coordinates of C are (%.6f, %.6f) \n", x_coordinate_c, y_coordinate_c);
    
    return 0; 
}

