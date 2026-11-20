/*
 * Purpose: plants as many new flowers as possible using the following
 *          rule. Scan the garden row by row from the top, and left to
 *          right within each row. A new flower is planted in an empty
 *          spot if none of its adjacent spots (that exist) contains a
 *          flower. Flowers planted earlier in the scan count as flowers
 *          for every later spot. The garden is modified in place.
 * Param:   garden - the garden, using rows x cols of the array
 * Param:   rows   - number of rows in use
 * Param:   cols   - number of columns in use
 * Returns: the number of new flowers planted
 */
#define TRUE 1 
#define FALSE 0 

int plantFlowers(int garden[][MAX_COLS], int rows, int cols) {
    int newFlowers = 0;
    int rowIndex = 0; 
    int colIndex = 0; 
    int plantable = TRUE; //assume true to start, change to false if found to not reach restrictions
    int potentialFlower = 0; 

    for(rowIndex = 0; rowIndex < rows; rowIndex++){
        //checks if there is 0 for every column in current row 
        for(colIndex = 0; colIndex < cols; colIndex++){
            
            potentialFlower = garden[rowIndex][colIndex]; 

            //sets plantable to be true first for comparison 
            plantable = TRUE; 
            //only do check for potential empty spots, if it fails any checks it flips to false 
            if (potentialFlower == 0){
                
                //check1: is there flower directly above? can a flower exist above, 
                //can only be smallest row index  -- MUST EXISTENCE CHECK before checking thing 
                if (rowIndex - 1 >= 0 && garden[rowIndex - 1][colIndex] == 1){
                    plantable = FALSE; 
                }

                //check2: is there flower directly below? can flower exist below 
                //(this automatically accounts for the edge, as if the potential flower
                //is on the edge of the base already, you don't need to check if theres flowers
                //over the edge of the bed since its outside the flower bed 
                if (rowIndex + 1 < rows && garden[rowIndex + 1][colIndex] == 1){
                    plantable = FALSE; 
                }
                //check3: is there flower to left, can it exist 
                if (colIndex - 1 >= 0 && garden[rowIndex][colIndex - 1] == 1){
                    plantable = FALSE;
                }

                //check4: is there flower to right, can it exist 
                if (colIndex + 1 < cols && garden[rowIndex][colIndex + 1] == 1){
                    plantable = FALSE; 
                }

                //if the potential flower survived the checks, this means that plantable never 
                //switched to false , and so we can plant flower on part of the garden 
                if (plantable == TRUE){
                    garden[rowIndex][colIndex] = 1; 
                    
                    //also adds to new flower counter 
                    newFlowers++; 
                }
            }
        }
    }

    return newFlowers; 
} 


/*
 * Purpose: finds the size x size square inside the garden that contains
 *          the most flowers. Stores the row and column of that square's
 *          top-left corner in corner[0] and corner[1]. If several squares
 *          tie, use the first one found when scanning top-left corners
 *          row by row from the top, left to right.
 * Assume:  1 <= size <= rows and size <= cols
 * Returns: the number of flowers in the best square
 */
int bestSquare(int garden[][MAX_COLS], int rows, int cols, int size, int corner[]) {
    int curFlowerSquare = 0; 
    int maxFlowerSquare = 0; 
    int rowStartIndex = 0; 
    int colStartIndex = 0; 
    int rowIndex = 0; 
    int colIndex = 0; 

    //intiate corner values as 0, 0 
    corner[0] = 0; 
    corner[1] = 0; 
    //index that the size search starts from 

    //restriction/condition: must be able to look in box for right size without
    //reading outside of array 
    for (rowStartIndex = 0; rowStartIndex <= rows - size; rowStartIndex++){
        
        for (colStartIndex = 0; colStartIndex <= cols - size; colStartIndex++){

            //can finally start search for number of flowers 

            //reset the current flower square count for next box 
            curFlowerSquare = 0; 

            //searches size box starting from the start row index, 
            //IMPORTANT: restriction up to magnitude of startIndex + size
            //write the condition/restriction for if statements and for loops 
            for(rowIndex = rowStartIndex; rowIndex < rowStartIndex + size; rowIndex++){
                
                for(colIndex = colStartIndex; colIndex < colStartIndex + size; colIndex++){

                    if (garden[rowIndex][colIndex] == 1){
                        curFlowerSquare++; 
                        //IMPORTANT: if RECORDING INCREMENT OF CURRENT VALUE, MUST RESET TO ZERO AT SOME POINT 
                    }
                }
                
            }
            //after checking all the indexes within the sized box, see if the number of 1s 
            //is greater than max , also stores the row and column value of top left corner 
            //make sure that the first instance is saved as the max flower square instead of last 
            //with the > instead of >=
            if (curFlowerSquare > maxFlowerSquare){
               
                maxFlowerSquare = curFlowerSquare; 
                
                corner[0] = rowStartIndex; 
                corner[1] = colStartIndex; 
            }
        }
    }

    return maxFlowerSquare;
}