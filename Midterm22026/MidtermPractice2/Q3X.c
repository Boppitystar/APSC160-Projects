/**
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

/**Test case */
int remove5(int a[], int size){
    int i = 1; //inner counter that stays the same i think
    int b = 0;  //this keeps track of the value 

    while (b < size){
        while(a[i] == a[b]){
            shiftLeft(a, i, 4);
        }
        if (a[i] != a[b]){
            b++; 
        }
    }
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
    int nextSize = size; 


    //test case 1 , it reads past the array size and we can't have the last 2 values swapping constantly
    for(int index = 0; index < nextSize; index++){

        currentTestValue = nums[index];

        index2 = index + 1; 

            //if 1 == 1 --> then it shifts and makes it 1,2,3,3,4,1
            //then if index = 1, it goes to check 2 
            //then if index = 2, it checks index of 3, which is 3 so it does shift
            //makes 1,2,3,4,1,3 
            //then if index = 3, nums[3] = 4, which does not exist for rest 
            while (nums[index] == nums[index2]){
                shiftLeft(nums, index + 1, size - 1); 
                // the shift left already moves the index over!! like basically 
                // once the 1, 5, 5, 3, 4,, once it equals to 5 = so it moves
                //1,5,3,4,5 and then the condition checks it again which is 5,3 which isnt so it
                //it mvoes it one over so it does nums index = 3 so then it checks for 3 and then 4 ahahahah 
                //number of shifts left is the number of not unique values 
                uniqueCount--; 

                //shrinks the end point of what index increments so it doesn't compare the duplicates at back 
                nextSize--; 
            }
        }

    return uniqueCount; 
}

int moveDuplicates(int nums[], int size) {
    int uniqueCount = size;
    int lastUnchecked = size - 1;   /* index of the last locker not yet parked */

    for (int index = 0; index < lastUnchecked; index++) {

        //extra condition the index compared to must be last box that hasn't been checked et
        //ex. 1, 1, 1, 2, 4, 1 
        //becomes 1,1, 4,2,1 ,1 and the last unchecked is now [5]which is 1 that hasn't been checked 
        //then it checks [0] = 1 and [1] == 1, and does the swap keeping the first index
        //becomes 1, 2, 4, 1, 1 
        while (index + 1 <= lastUnchecked && nums[index] == nums[index + 1]) {
            shiftLeft(nums, index + 1, size - 1);
            uniqueCount--;
            lastUnchecked--;
        }
    }

    return uniqueCount;
}