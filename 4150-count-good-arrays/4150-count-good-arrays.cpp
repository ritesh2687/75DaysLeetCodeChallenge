class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        int mod = 1e9+7;
        vector<int> dp(102,0);
        for (int i =1;i<=nums[0];i++) {
            dp[i] = 1;
        }
        for (int i =1;i<n;i++) {
            int prev = 0;
            for (int j = 1;j<=101;j++) {
                if (j <= nums[i]) {
                    int ans = ((prev+ dp[j])%mod + dp[j+1])%mod;
                    prev = dp[j];
                    dp[j] = ans;    
                } else {
                    dp[j] = 0;
                }
            }
        }
        int ans = 0;
        for (int x : dp) ans = (ans + x)%mod;
        return ans;
    }
};