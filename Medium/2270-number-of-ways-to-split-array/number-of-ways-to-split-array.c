int waysToSplitArray(int* nums, int numsSize) {

    long long sum = 0;
    for(int i = 0; i < numsSize; i++){
        sum = sum + nums[i];
    }

    int cnt = 0;
    long long lsum = 0;

    for(int i = 0; i < numsSize - 1; i++){
        lsum = lsum + nums[i];
        sum = sum - nums[i];

        if(lsum >= sum){
            cnt++;
        }
    }

    return cnt;
}