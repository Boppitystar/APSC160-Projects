/**
 * 
 */

#define MAX_COLS 4
#define MAX_ROWS 5 

/**
 * Purpose: counts the number of zeros in specified 
 */
void countZerosInCol(data[][MAX_COLS], int numRows, zerosInCol[MAX_COLS]){
    int rowIndex = 0; 
    int colIndex = 0; 
    int currentZerosInCol = 0; 

    //increments through each row of column before moving to next column 
    for (colIndex = 0; colIndex < MAX_COLS, colIndex++){

        //resets number of zeros in column for next column 
        currentZerosInCol = 0; 

        for (rowIndex = 0; rowIndex < numRows; rowIndex++){
            if(data[rowIndex][colIndex] == 0){
                currentZerosInCol++; 
            }
        }
        //after counting total zeros for column, put total in array 
        zerosInCol[colIndex] = currentZerosInCol; 
    }

    return; 
}