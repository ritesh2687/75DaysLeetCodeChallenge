class Solution {
public:
    int addDigits(int num) {
        int sum=0;
        while(num>0){
            int r=num%10;
            num/=10;
            sum+=r;
        }
        if(sum>9) return addDigits(sum);
    return sum;
    }
};