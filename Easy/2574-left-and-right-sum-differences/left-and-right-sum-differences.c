/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* leftRightDifference(int* nums, int numsSize, int* returnSize) {
    int* leftsum = malloc(numsSize*sizeof(int));
    int lsum = 0;
    for(int i = 0; i<numsSize; i++){
        leftsum[i] = lsum;
        lsum += nums[i];
    }
    int* rightsum = malloc(numsSize*sizeof(int));
    int rsum = 0;
    for(int i = numsSize-1; i>=0; i--){
        rightsum[i] = rsum;
        rsum += nums[i];
    }
    for(int i = 0; i<numsSize; i++){
        nums[i] = leftsum[i]-rightsum[i];
        if(nums[i]<0){
            nums[i] = nums[i]*(-1);
        }
    }
    *returnSize = numsSize;
    return nums;
}