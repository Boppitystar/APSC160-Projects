/*
* Author: Paul Carter
* Date: September 27, 2012
* Purpose: prompts user for value of x close in range 0 < x < 2 and
* produces an approximation for ln(x)
*/
#include <stdio.h>
#include <math.h>
#define THRESHOLD 1.0e-6
int main( void ) {
double nextNumerator;
double sum = 0.0;
double x;
int n = 1;
printf( "Please enter value of x (0 < x < 2): " );
scanf( "%lf", &x );
nextNumerator = x - 1.0;
while( fabs(nextNumerator / n) >= THRESHOLD ) {
sum += nextNumerator / n;
nextNumerator = - ( x - 1.0 ) * nextNumerator;
n++;
}
printf( "Approximation to ln(%f) is %f\n", x, sum );
printf( "- computed using %d terms.\n", n - 1 );
return 0;
}
