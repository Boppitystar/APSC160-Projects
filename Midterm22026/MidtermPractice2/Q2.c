/**
 * Name: Stephanie Chang 
 * Purpose: reads data from file runScores.txt
 * writes to file bestScores.txt for the id number and best score
 * of each athelete 
 */
#define _CRT_SECURE_NO_WARNINGS
#define MAX_ATHLETES 20
#define NUM_HEATS 3
#define INPUTFILE "runScores.txt"
#define OUTPUTFILE "bestScores.txt"
#include <stdio.h>
#include <stdlib.h>

int readScores(FILE*, int[], double[][NUM_HEATS]);
void writeBestToFile(FILE*, int[], double[][NUM_HEATS], int);
double rowMax(int, double[][NUM_HEATS]);

int main(void) {
    FILE* inFile;
    FILE* outFile;
    int ids[MAX_ATHLETES];
    double scores[MAX_ATHLETES][NUM_HEATS];
    int numAthletes;

    inFile = fopen(INPUTFILE, "r");

    if (inFile == NULL) {
        printf("Error opening input file, program terminating.\n");
    }
    else {
        outFile = fopen(OUTPUTFILE, "w");
        if (outFile == NULL) {
            printf("Error opening output file, program terminating.\n");
            fclose(inFile);
        }
        else {

            numAthletes = readScores(inFile, ids, scores); 
            
            writeBestToFile(outFile, ids, scores, numAthletes); 

            fclose(inFile);
            fclose(outFile);
        }
    }
    return 0;
}

/*
* Purpose: Reads no more than MAX_ATHLETES ids and scores from file.
* Stores ids in one array and scores in another such that
* the scores for the athlete with id[i] are stored in the row
* at index i of the scores array.
* Param: inFile - pointer to file containing data
* Param: ids - array that will store athlete ids
* Param: scores - 2D array that will store scores for each athlete in each heat
* Returns: number of rows of data read from file
*/
int readScores(FILE* inFile, int ids[], double scores[][NUM_HEATS]) {
    int id = 0; 
    double score1 = 0; //data type must match the data type in file 
    double score2 = 0;
    double score3 = 0; 
    int row = 0; 

    //2 conditions: reads up to max size of array OR
    //for each row: fscanf -- returns number of data pieces read -> must be 4, 
    //put into if statement inside the for loop 
    for(row = 0; row < MAX_ATHLETES && fscanf(inFile, "%d %lf %lf %lf", &id, &score1, &score2, &score3) == 4; row++){

        //scans the file line for current athlete of id and scores 
        for(int col = 0; col < NUM_HEATS; col++){

            ids[row] = id; 
            
            //records the score in array for specific row and column 

            if (col == 0){
                scores[row][col] = score1; 
            }
            else if (col == 1){
                scores[row][col] = score2; 
            }
            else {
                scores[row][col] = score3; 
            }
        }
    }

    //returns number of rows which is number of athletes 
    return row; 
}
/*
* Purpose: Writes id and best score for each athlete to file.
* Param: outFile - pointer to file to which data is to be written
* Param: ids - array containing athlete ids
* Param: scores - array containing scores for each athlete in each heat
* Param: numAthletes - number of athletes for whom data is provided in ids
* and scores arrays
*/
void writeBestToFile(FILE* outFile, int ids[], double scores[][NUM_HEATS], int numAthletes) {
    int row;
    double bestScore = 0; 

    for (row = 0; row < numAthletes; row++) {

        bestScore = rowMax(row, scores); 

        fprintf(outFile, "%d %.1lf \n", ids[row], bestScore); 

    }
    
    return; 
}

/*
* Purpose: returns maximum value found in specified row of 2D array
* Param: row - the row for which maximum is to be computed
* Param: scores - 2D array containing data
* Returns: maximum value found on given row of scores
*/
double rowMax(int row, double scores[][NUM_HEATS]) {
    double maxScore = scores[row][0]; //first value is max 
    int colIndex = 0; 
    
    //calculate and find max score in row 
    for(colIndex = 1; colIndex < NUM_HEATS; colIndex++){
        
        if (scores[row][colIndex] > maxScore){
            maxScore = scores[row][colIndex];  
        }
    }
    return maxScore; 
}