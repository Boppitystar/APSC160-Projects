Midterm 2 notes 
**File Input/Output** 

- make sure to fopen() and fclose()
- for writing to file, must use fprintf, a loop
- can directly print TEXT fprintf(file, "hehe"); 

- file I/O 2 WS - Q2 
    - you can fscanf and fprintf FIRST TABLE LINE by itself 
    without loop, enter while loop after 
    - if reading one or 2 inputs read from main itself and save to variables inside main instead 
    - 


**Functions** 
- ALWAYS WRITE PURPOSE @param and @return FIRST before attempting code 
- on first instance of function PLZPLZPLZ BRO 
**Arrays** 
- always initiate with zeros to start 
- always include MAX SIZE for 2D and 1D arrays 
- int data[MAX_ROWS][MAX_COLS] = {0}; 
- int example[5] = {0}; 
- arr[0] -> 3 
C starts from zero as first element 
- if you access 6th element array[5] = GARBAGE 
- segmentation fault : saving array [something a larger than 1000]
- access something out of bounds(out of array bounds)
- uses for loops
- i <>

- 2D arrays 
- int grid[ROWS][COLS] ={
    { 1, 2, 3},
    { 4, 5, 6}
}
- intepret as 2d grid array of arrays 
- access with grid[0][2]

every 2D array can be written as 1D array 
2D: grid[row][col]
1D: grid[row *ROWS + col] //USE THIS FOR 

function parameter
- pass by reference 
- use int array[3];
- my_fxn(array, 3); 

for using scanf ---> CAN ONLY SCAN one at a time 
- int array[3];
- scanf("%i %i" &array[0]);


AVOID!
- dont return arrays 
- can read array 

- NO p[3] = {10} --> q[3] = {10};
are p and q the same?  NO DIFFERENT MEMORY ADDRESS 
- always use a loop to check each element of array 
- NO p = q; only copies memory address

WS 18
- array actual parameter is data, not data[]

WS 19.2 
- if starting from index greater than array size (ex index of 2), can do index < size?? ask 
void function(int array[], int array2[], int result[])
- returns = sum of first 2 arrays as a third parameter, nothing is returned via return statement DONT DO PUT IN THE PURPOSE/PARAMETERS 

- can do data[0]++; 

External Practice **VERY IMPORTANT**

- removing data value in place --> use data[index] = data[index + 1]

- C EVALUATES LEFT SIDE of IF STATEMENT BEFORE RIGHT SIDE SO THIS CANT 
DO THE EXISTENCE CHECK BEFOREEE MAKE SURE TO HAVE NECESSARY CONDITIONS READ BEFORE 

if (garden[rowIndex + 1][colIndex] == 1 && rowIndex + 1 < rows)

