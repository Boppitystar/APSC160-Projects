/**
 * Purpose: finds the peaks in 2D array 
 * that like pops out of the screen. peaks are numbers that are greater
 * than values to left right top bottom and records the total peaks and
 * their corresponding row, column and values to 2nd 2D array 
 */
#include <stdio.h>

#define MAX_ROWS 20 
#define MAX_COLS 20 
#define HEIGHT_FILE "elevation.txt"
#define PEAKS_FILE "peaks.txt"

/**
 * Purpose: finds every peak in grid scanning row by row and left to right for every column 
 * @param grid - 2D array containing the heights 
 * @param rows - number of rows in use by grid array
 * @param cols - number of columns in use by grid array
 * @param peakRow - array to store the row of each peak 
 * @param peakCol - array to store column of each peak 
 * @return returns number of peaks found 
 */
int findPeaks(int grid[][MAX_COLS], int rows, int cols, int peakRow[], int peakCol[]);

/**
 * Purpose: copies file data into a 2D array 
 * NOTE: ALWAYS CREATE rows size and max column size to restrict index  
 * @param inputFile - file pointer to input file 
 * @param grid - 2D array that stores data of file 
 * @param totalRows - max number of rows in grid as defined by first number in file 
 * @param totalCols - max number of cols in grid as defined by second number in file 
 */
void copyFiletoArray(int grid[][MAX_COLS], FILE *inputFile, int totalRows, int totalCols); 

/**
 * Purpose: writes results of peak grid analysis to file following order of 
 * total peaks 
 * row column and height 
 * @param totalPeaks - total Peaks found in 2D grid array 
 * @param row - array of row locations for peaks are at in the grid 
 * @param col - array of column locations where peaks are in grid 
 * @param outputFile - file pointer to outputfile to edit 
 * @param grid - 2D array containing original heights 
 */
void writeResultstoFile(int totalPeaks, int row[], int col[], FILE *outputFile, int grid[][MAX_COLS]);

int main (void){
    FILE *inputFile; 
    FILE *outputFile; 

    //ALWAYS GIVE 2D and 1D arrays max number of boxes/index (not function parameters)
    int grid[MAX_ROWS][MAX_COLS] = {0}; //intialize all to 0 start //MUST DEFINE maximum number of columns in order to be defined  
    int peakRows[MAX_ROWS*MAX_COLS] = {0}; //upper limit to give space 
    int peakCols[MAX_ROWS*MAX_COLS] = {0}; 
    int totalPeaks = 0; 
    int totalRows = 0; 
    int totalColumns = 0; 
    
    inputFile = fopen(HEIGHT_FILE, "r"); 

    //checks if file exists and contains data 
    if (inputFile != NULL){

        outputFile = fopen(PEAKS_FILE, "w"); 
        
        //copies the value total rows and total columns to value and grid 
        fscanf(inputFile, "%d %d", &totalRows, &totalColumns);
        grid[0][0] = totalRows; 
        grid[0][1] = totalColumns; 

        //function that copies input file data into 2D array 
        copyFiletoArray(grid, inputFile, totalRows, totalColumns); 

        //finds the total peaks in the grid array, records their row and column position 
        totalPeaks = findPeaks(grid, totalRows, totalColumns, peakRows, peakCols); 

        //function that writes the results to result.txt file 
        writeResultstoFile(totalPeaks, peakRows, peakCols, outputFile, grid);

        fclose(inputFile);
        fclose(outputFile); 

    }
    else {
        printf("Error opening input file. \n"); 
    }
}


int findPeaks(int grid[][MAX_COLS], int rows, int cols, int peakRow[], int peakCol[]){
    int rowCounter = 0; 
    int colCounter = 0; 
    //all within up to 3x3 grid 
    int currentRowPeak = 0; 
    int currentColPeak = 0; 
    int totalPeaks = 0; //total peak  - 1 correspond to index in peakRow and peakCol (increments up the smae)
    int currentPeakValue = 0; 

    //increments and scans every row value 
    for (rowCounter = 0; rowCounter < rows; rowCounter++){
        
        //scans every column value in row  
        for (colCounter = 1; colCounter < cols; colCounter++){
            
            //check value after if its bigger --> it cannot be peak
            //if value before is smaller 
            //max of 3 values, one index smaller or one index larger 

            //if value after is smaller , that value is potential be a peak 
            if (grid[rowCounter][colCounter - 1] > grid[rowCounter][colCounter]){
                currentColPeak = colCounter - 1;


                //must compare to up and down values in column 
                //3 options: either its bigger than both above and below 
                //or its equal, which makes it not a peak 
                //or its smaller, which makes it not a peak 
                if (grid[rowCounter][currentColPeak] > grid[rowCounter - 1][currentColPeak] && grid[rowCounter][currentColPeak] > grid[rowCounter + 1][currentColPeak]){
                    currentRowPeak = rowCounter; 

                    totalPeaks++; 
                    //record current colPeak and rowPeak in each array ONLY if they have been updated tho 
                    peakRow[totalPeaks - 1] = currentRowPeak; 
                    peakCol[totalPeaks - 1] = currentColPeak; 
                }
            }
        }
    }

    return totalPeaks; 
}
    

void copyFiletoArray(int grid[][MAX_COLS], FILE *inputFile, int totalRows, int totalCols){
    int rowIndex = 0; 
    int colIndex = 0; 
    int currentHeightValue = 0; 

    //THESE SHOULD BE IN MAIN BECUASE THESE ARE LOCAL VARIBLES 
    //copies initial value of total rows and columns into first row of array 

 
    //copies input file data values into 2D array to be compared, 
    //for each col value and row by row 
    for(rowIndex = 0; rowIndex < totalRows; rowIndex++){

        for (colIndex = 0; colIndex < totalCols; colIndex++){

            fscanf(inputFile, "%d", &currentHeightValue); 
            grid[rowIndex][colIndex] = currentHeightValue; 
        }
    }

    return; 
}

void writeResultstoFile(int totalPeaks, int row[], int col[], FILE *outputFile, int grid[][MAX_COLS]){
    int index = 0; 
    int currentRowValue = 0; 
    int currentColValue = 0; 
    //writes total peak 
    fprintf(outputFile, "%d", totalPeaks); 

    //writes row, column and height (max number of rows is one less than total peaks)
    for (index = 0; index < totalPeaks; index++){
        currentRowValue = row[index]; 
        currentColValue = col[index]; 

        fprintf(outputFile, "%d %d %d", currentRowValue, currentColValue, grid[currentRowValue][currentColValue]); 
    }

    return; 
}