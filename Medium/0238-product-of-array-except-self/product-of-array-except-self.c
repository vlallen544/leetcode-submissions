/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int rsum = 1;
    int* rightarr = malloc(numsSize*sizeof(int));
    for(int i = 0; i<numsSize; i++){
        rightarr[i] = rsum;
        rsum *= nums[i];
    }
    int lsum = 1;
    int* leftarr = malloc(numsSize*sizeof(int));
    for(int i = numsSize-1; i>=0; i--){
        leftarr[i] = lsum;
        lsum *= nums[i];
    }
    for(int i = 0; i<numsSize; i++){
        nums[i] = leftarr[i]*rightarr[i];
    }
    *returnSize = numsSize;
    return nums;
}