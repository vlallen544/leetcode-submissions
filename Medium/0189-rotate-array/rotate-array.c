void rotate(int* nums, int numsSize, int k) {
    if(numsSize == 0){
        return;
    }
    if(k>numsSize){
        k = k%numsSize;
    }
    int j = 0;
    int* res = (int *)malloc(numsSize*sizeof(int));
    for(int i = numsSize-k; i<numsSize; i++){
        res[j++] = nums[i];
    }
    for(int i = 0; i<numsSize-k; i++){
        res[j++] = nums[i];
    }
    for(int i = 0; i<numsSize; i++){
        nums[i] = res[i];
    }
    free(res);
}