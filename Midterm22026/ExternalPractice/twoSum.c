/**
 * Test case: 
 * Input: 
 *  int nums[] = {2, 7, 11, 15};
    int numsSize = 4;
    int target = 9;
    Output: [0,1]
 */
#include <stdio.h>

void twoSum(int* nums, int numsSize, int target, int* returnSize);

int main (void){
    int nums[] = {3, 2, 4};
    int numsSize = 3;
    int target = 6;  
    int returnSize[2] = {0}; 

    twoSum(nums, numsSize, target, returnSize); 

    printf("%d %d", returnSize[0], returnSize[1]); 
}


/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
void twoSum(int* nums, int numsSize, int target, int* returnSize) {

    int index1 = 0; 
    int index2 = 0; 
    int compareValue = 0; 
    int found = 0;  

    //keeps track of first number, and does not allow extra loop after found
    for(index1 = 0; index1 < numsSize && found != 1; index1++){
        
        //calculates difference to be compared for next number 
        compareValue = target - nums[index1]; 

        for (index2 = index1 + 1; index2 < numsSize; index2++){
            if (nums[index2] == compareValue){
                returnSize[0] = index1;
                returnSize[1] = index2;  
                found = 1; 
            }
        }
    }
    return;
}