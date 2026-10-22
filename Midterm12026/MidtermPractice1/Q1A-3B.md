Q1A:
boolean expression: if (num > 9 && num < 12)

Q1B:
indexA < 4 for the value to output 

Q1C: does the if if else statement reset for each if? 
prints AC 
- IT DOES RESET 
if( num1 < 2 || num2 > 7 )
printf( "A" );
if( num2 > 9 )
printf( "B" );
else
printf( "C" );

Q1D: 
sum = 10, count = 5 

Q2A: 
binary of 35 **remember 1/2 = 0 R = 1**
100011

Q2B: 
decimal equivalent of AF 
A = 10
F = 15 
1015 
10 * (16)^1 + 15 * (16)^0 = 160 +15 = 175

Q3A: **WRONG**
explain in plain english 
there is not enough information?? also int can't store a?
otherwise retVal = a; 

SOTRES THE SUM OF THE INTEGERS FROM A TO B, including a and b in retVal 
int retVal = 0;
int next = a;
while( next <= b ) {
retVal += next;
next++;
}
Q3B: **wrong**
- PRINTS the LARGEST VALUE OF ABC 
- prints the value c if a and b are smaller than c 
- otherwise (if the above condition is not true), and a is less than 
b, prints the value of b 
- otherwise (if both conditions above are not true), prints the value of a 
if( a < c && b < c )
printf( "%d", c );
else if( a < b )
printf( "%d", b );
else
printf( "%d", a );

