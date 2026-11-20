//

int plantFlower(int garden[][MAX_COLS], int rows){
    int rowIndex = 0; 
    int colIndex = 0; 
    int plantable = TRUE; 
    int numFlowersPlanted = 0; 

    for (rowIndex = 0; rowIndex < rows; rowIndex++){

        for (colIndex = 0; colIndex < MAX_COLS; colIndex++){

            if (garden[rowIndex][colIndex] == 0){
                plantable = TRUE; 


                //perform checks to see if possible

                //check 1 
                if (garden[rowIndex - 1][colIndex] >= 0 && garden[rowIndex - 1][colIndex] != 0){
                    plantable = FALSE; 
                }

                //4 more checks same style , same for peak 2nd condition changes 
            }



        }
    }
}

int bestSquare(int garden[][MAX_COls], int size, int rows){
    int rowStartIndex = 0; 
    int colStartIndex = 0; 
    int currentflowerCounter = 0; 
    int maxFlowers = 0; 

    for (rowStartIndex = 0; rowStartIndex <= rows - size; rowStartIndex++){

        for (colStartIndex = 0; colStartIndex <= cols - size; colStartIndex++){

            //MUST RESET CURRENT FLOWE COUNTER 
            currentflowerCounter = 0; 

            for (int rowIndex = rowStartIndex; rowIndex < rowStartIndex + size; rowIndex++){
                for (int colIndex = colStartIndex; colIndex < colStartIndex + size; colIndex++){
                    if (garden[rowIndex][colIndex] == 1){
                        currentflowerCounter++; 
                    }
                }
            }

            if (currentflowerCounter > maxFlowers){
                maxFlowers = currentflowerCounter;
            }

        }
    }
}