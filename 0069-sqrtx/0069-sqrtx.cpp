class Solution {
public:
    int mySqrt(int x) {
    long long t=x;
    int n=1;
    while(1ll*n*n<=t){
        n++;
    }

    return n-1;

    }
};