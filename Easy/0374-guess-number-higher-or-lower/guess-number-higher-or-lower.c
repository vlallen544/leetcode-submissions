int guess(int num);

int guessNumber(int n){
	int l = 1;
    int h = n;
    int mid;
    while(l<=h){
        mid = l + (h-l)/2;
        int res = guess(mid);
        if(res == 1){
            l = mid + 1;
        }
        else if(res == -1){
            h = mid - 1;
        }
        else if(res == 0){
            return mid;
        }
    }
    return -1;
}