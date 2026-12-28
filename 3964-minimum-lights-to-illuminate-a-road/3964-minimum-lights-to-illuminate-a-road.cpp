class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            int v = lights[i];
            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                diff[l] += 1;
                diff[r + 1] -= 1;
            }
        }

        vector<int> vis(n, 0);
        int cur = 0;
        for (int i = 0; i < n; ++i) {
            cur += diff[i];
            if (cur > 0) vis[i] = 1;
        }

        int ans = 0;
        int i = 0;
        while (i < n) {
            if (vis[i]) {
                ++i;
                continue;
            }
            ++ans;
            int pos = min(n - 1, i + 1);
            i = min(n, pos + 2);
        }

        return ans;
    }
};