/**
 * Name: Stephanie Chang 
 * 
 * THIS IS WRONG MUST FIX 
 * Purpose: remove duplicates in array sorted in non decreasing order,
 * keep relative order the same 
 */



/**
 * Purpose: remove duplicates in array sorted in non decreasing order,
 * keep relative order the same and returns number of unique elements 
 * @param 
 * @param 
 */
int removeDuplicates(int data[], int dataSize){
    int index1 = 0; 
    int index2 = 0; 
    int uniqueNumbers = 0; 

    for (index1 = 0; index1 < dataSize; index1++){
        
        //stores value at current index for comparison 
        int compareValue = data[index1]; 

        //starts on number after index1 number 
        for (index2 = index1 + 1; index2 < dataSize; index2++){
            
            if (data[index2] == compareValue){
                //how to change/remove values
                //move values one over, essentially erasing it 
                data[index2] = data[index2 + 1]; 
            }

            else {
                uniqueNumbers++; 
            }
        }
    }

    return uniqueNumbers; 
}