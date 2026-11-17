/**
 * Name: Stephanie Chang 
 * Student Number: 21744917
 * Lab Section: L1N
 * UBC Email: schang49@student.ubc.ca
 * Date: Nov. 16, 2026 
 * Purpose: function that modifies array so first m elements are unique and
 * in sorted order, also returns number of unique values m
 * move duplicates to back of array 
 */
//THIS IS VERY WRONG 
/*
* Purpose: shifts all the elements in the array arr
* from index (start + 1) to index end, inclusive, to
* the left by one. The element originally at arr[start]
* is copied to arr[end]. We assume that start and end
* are valid array indices and that start <= end so:
* 0 <= start <= end < size of array
*
* Param: arr – the array whose elements are to be shifted
* Param: start – the start index of elements to be shifted
* Param: end – the end index of elements to be shifted
*
* For example, if arr is [1, 2, 3, 4, 5] then after the
* call
* shiftLeft(arr, 1, 3) arr will be [1, 3, 4, 2, 5]. */
void shiftLeft(int arr[], int start, int end){
    int temp = index[start]; //save value of starting index to move to last 

    //shifts values from end to start + 1 one left over 
    for(int index = start; index < end; index++){
        arr[index] = arr[index + 1]; 
    }
    //index should have incremented to end by now 
    arr[end] = temp; 

    return; 
}

/*
* Purpose: modifies the array so that duplicate elements are moved to
* the end of the array and returns the number of unique elements in the
* array. If there are N unique elements in the array, they must occupy
* the first N slots of the array and be in ascending order.
*
* Param: nums – the array to be modified
* Param: size – the size of the array
* Returns: number of unique elements in the array
* Assume: nums is sorted in ascending order
*/
int moveDuplicates(int nums[], int size) {
    int uniqueCount = size; 
    int index = 0; 
    int currentTestValue = 0; 
    int index2 = 0; 

    //test case 1 
    for(int index = 0; index < size; index++){

        currentTestValue = nums[index];

        for (index2 = index + 1; index2 < size - index; index2++){

            //if 1 == 1 --> then it shifts and makes it 1,2,3,3,4,1
            //then if index = 1, it goes to check 2 
            //then if index = 2, it checks index of 3, which is 3 so it does shift
            //makes 1,2,3,4,1,3 
            //then if index = 3, nums[3] = 4, which does not exist for rest 
            if (nums[index] == nums[index2]){
                shiftLeft(nums, index2, size); 

                //number of shifts left is the number of not unique values 
                uniqueCount--;
            }
        }
    }

    return uniqueCount; 
}