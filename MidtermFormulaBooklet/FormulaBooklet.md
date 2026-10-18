**Flowcharts**
- OVAL: start + finish 
- Diagonal Quadraleteral: Input + Output 
- Rectangle: Calculations 
- DIAMOND: Check conditions - while + if, else 

!(q or Q) -- continue program until q or Q is entered 
(a % 2 == 0) -- checks divisibility 


**Order of Operations:**
Most important: 
- Unary Operator = 1 operand (a++)
- Binary Operator = 2 operands (+ - / %)


Least Important 
- Compound Operator happens AFTER all calculations 
a *= x + y; 
1. x + y 
2. a * (x + y)

**Explicit vs Implicit Casting** 
how to make sure it casts to right variable? 
use EXPLICIT and IMPLICIT 
- Explicit: use (double) --> only applies to variable right after
- Implicit: CHECK data type of OUTPUT -- only care about variable type 
int a; 
double b, c; 
a = b / c; 


**PREFIX vs POSTFIX addition** 
a++
- ADDS AFTER evaluating expression
what does evaluating expression mean? 
- if (a++ > 4) ----> evaluates if a > 4 BEFORE INCREMENTS AND moving to next line

++a
- ADDS BEFORE evaluating expression 
what does evaluating expression mean? 
- if (++a > 4) ----> INCREMENTS before checking if (a + 1) > 4 


**BOOLEAN CHECK**
- ANY NON ZERO NUMBER is TRUE in boolean 
- 0 = FALSE

- if while(a < b); SEMICOLON CAUSES infinite loop
