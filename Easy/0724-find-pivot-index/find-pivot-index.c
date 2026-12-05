int pivotIndex(int* nums, int numsSize) {
    int sum = 0;
    for(int i = 0; i<numsSize; i++){
        sum += nums[i];
    }
    int lsum = 0;
    for(int i = 0; i<numsSize; i++){
        sum -= nums[i];
        if(lsum == sum){
            return i;
        }
        lsum += nums[i];
    }
    return -1;
}