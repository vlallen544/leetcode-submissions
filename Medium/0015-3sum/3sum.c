
#include <stdlib.h>

int compare(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {

    qsort(nums, numsSize, sizeof(int), compare);

    int capacity = 16;

    int **res = malloc(capacity * sizeof(int *));
    *returnColumnSizes = malloc(capacity * sizeof(int));
    *returnSize = 0;

    int j, k;

    for(int i = 0; i < numsSize - 2; i++) {

        if(i > 0 && nums[i] == nums[i-1]) {
            continue;
        }

        j = i + 1;
        k = numsSize - 1;

        while(j < k) {

            long long sum = (long long)nums[i] + nums[j] + nums[k];

            if(sum == 0) {

                if(*returnSize == capacity) {
                    capacity *= 2;

                    res = realloc(res, capacity * sizeof(int *));
                    *returnColumnSizes = realloc(*returnColumnSizes, capacity * sizeof(int));
                }

                res[*returnSize] = malloc(3 * sizeof(int));

                res[*returnSize][0] = nums[i];
                res[*returnSize][1] = nums[j];
                res[*returnSize][2] = nums[k];

                (*returnColumnSizes)[*returnSize] = 3;
                (*returnSize)++;

                j++;
                k--;

                while(j < k && nums[j] == nums[j-1]) {
                    j++;
                }

                while(j < k && nums[k] == nums[k+1]) {
                    k--;
                }
            }
            else if(sum > 0) {
                k--;
            }
            else {
                j++;
            }
        }
    }

    return res;
}
