class Solution {
public:
    int largestRectangleArea(vector<int>& nums) {
        stack<int> st;
        int n = nums.size(), ans = 0;
        for (int i = 0; i <= n; i++) {
            int curr = (i == n) ? 0 : nums[i];
            while (st.size() != 0 && nums[st.top()] > curr) {
                int h = nums[st.top()];
                st.pop();
                int w = st.size() == 0 ? i : i - st.top() - 1;
                ans = max(ans, h * w);
            }
            st.push(i);
        }
        return ans;
    }
};