int peakIndexInMountainArray(int* arr, int arrSize) {
    int l = 0;
    int h = arrSize - 1;
    int mid;

    while(l <= h) {
        mid = l + (h - l) / 2;

        if(mid > 0 && arr[mid] < arr[mid-1]) {
            h = mid - 1;
        }
        else if(mid < arrSize-1 && arr[mid] < arr[mid+1]) {
            l = mid + 1;
        }
        else {
            return mid;
        }
    }

    return -1;
}