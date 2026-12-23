class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        //    int n=nums.size();
           int x=0;
        //    if(nums[n-1]==n-1) return n;
        //    for(int i=0;i<n;i++){
        //     if(nums[i]!=i) return i;
        //    }

        for (int s : nums) {
            if (x != s) {
                return x;
            }
            x += 1;
        }

        return x;
    }
};