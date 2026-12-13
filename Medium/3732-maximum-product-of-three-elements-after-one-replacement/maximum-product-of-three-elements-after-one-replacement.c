long long maxProduct(int* nums, int numsSize) {
    int max1 = 0;
    int max2 = 0;

    for(int i = 0; i < numsSize; i++){
        int x = abs(nums[i]);

        if(x > max1){
            max2 = max1;
            max1 = x;
        }
        else if(x > max2){
            max2 = x;
        }
    }

    return (long long)max1 * max2 * 100000;
}