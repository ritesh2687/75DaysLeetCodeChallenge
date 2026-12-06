class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> ans;
        sort(nums.begin(),nums.end());
        int l = nums.size();
        nums.erase(unique(nums.begin(), nums.end()), nums.end());
        for (int i = 1; i <= l; i++) {
            ans.push_back(i);
        }

        for (int ele : nums) {
            auto it = std::find(ans.begin(), ans.end(), ele);
            if (it != ans.end()) {
                ans.erase(it);
            }
        }

        return ans;
    }
};