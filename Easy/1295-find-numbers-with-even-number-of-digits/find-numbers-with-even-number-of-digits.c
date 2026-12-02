int findNumbers(int* nums, int numsSize) {
    int cnt = 0;
    for(int i = 0; i<numsSize; i++){
        int x = nums[i];
        int n = 0;
        while(x>0){
            n++;
            x = x/10;
        }
        if(n%2==0){
            cnt++;
        }
    }
    return cnt;
}