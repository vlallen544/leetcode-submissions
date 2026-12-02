#include <limits.h>

int reverse(int x){
    if(x > 0){
        int n = 0;
        while(x > 0){
            int x1 = x % 10;

            if(n > INT_MAX/10 || (n == INT_MAX/10 && x1 > 7))
                return 0;

            n = n * 10 + x1;
            x = x / 10;
        }
        return n;
    }
    else if(x < 0){
        int n = 0;
        while(x < 0){
            int x1 = x % 10;

            if(n < INT_MIN/10 || (n == INT_MIN/10 && x1 < -8))
                return 0;

            n = n * 10 + x1;
            x = x / 10;
        }
        return n;
    }
    else{
        return x;
    }
}