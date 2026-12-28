class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        const int MOD = 1e9 + 7;

        int n = nums.size();
        int mx = *max_element(nums.begin(), nums.end());

        vector<vector<long long>> dp(n, vector<long long>(mx + 2, 0));

        for(int j = 1; j <= nums[0]; j++) {
            dp[0][j] = 1;
        }

        for(int i = 1; i < n; i++) {
            for(int j = 1; j <= nums[i]; j++) {

                dp[i][j] = (
                    dp[i-1][j-1] +
                    dp[i-1][j] +
                    dp[i-1][j+1]
                ) % MOD;
            }
        }

        long long ans = 0;

        for(int j = 1; j <= nums[n-1]; j++) {
            ans = (ans + dp[n-1][j]) % MOD;
        }

        return ans;
    }
};