class Solution {
public:
    long long appealSum(string s) {
        long long total = 0, curr = 0;
        vector<int> last(26, -1);
        
        for (int i = 0; i < s.length(); i++) {
            int c = s[i] - 'a';
            curr += i - last[c];
            last[c] = i;
            total += curr;
        }
        
        return total;
    }
};