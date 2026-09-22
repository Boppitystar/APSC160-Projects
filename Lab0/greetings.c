/*
 * Name: Stephanie Chang
 * Student number: 21744917
 * Lab section: L1N
 * UBC email: schang49@student.ubc.ca
 * Date: 2026-09-18
 * Purpose: Read the user's first name and print a welcome message for APSC 160.
 */

 #include <stdio.h>
 #include <stdlib.h>

 /* constants */ 
 #define MAX_NAME_LENGTH 100

 int main (void){
    char name[ MAX_NAME_LENGTH ];

    printf("Please enter your first name: ");
    scanf("%s", name );
    printf("\nHello, %s, welcome to APSC 160! \n\n", name );

    return 0; 
 }