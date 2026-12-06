int gcd(int a, int b){
    while(b != 0){
        int rem = a%b;
        a = b;
        b = rem;
    }
    return a;
}

int findGCD(int* nums, int numsSize) {
    int min = nums[0];
    for(int i = 1; i<numsSize; i++){
        if(min>nums[i]){
            min = nums[i];
        }
    }
    int max = nums[0];
    for(int i = 1; i<numsSize; i++){
        if(max<nums[i]){
            max = nums[i];
        }
    }
    return gcd(min, max);
}