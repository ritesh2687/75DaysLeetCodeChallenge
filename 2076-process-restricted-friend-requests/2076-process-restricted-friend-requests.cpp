class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    bool unite(int a, int b) {
        int ra = find(a);
        int rb = find(b);
        if (ra == rb) return false;
        if (rank[ra] < rank[rb]) {
            parent[ra] = rb;
        } else if (rank[ra] > rank[rb]) {
            parent[rb] = ra;
        } else {
            parent[rb] = ra;
            rank[ra]++;
        }
        return true;
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        rank.assign(n, 0);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;
        ans.reserve(requests.size());

        for (const auto& req : requests) {
            int ru = find(req[0]);
            int rv = find(req[1]);
            bool allowed = true;

            if (ru != rv) {
                for (const auto& res : restrictions) {
                    int rx = find(res[0]);
                    int ry = find(res[1]);
                    if ((ru == rx && rv == ry) || (ru == ry && rv == rx)) {
                        allowed = false;
                        break;
                    }
                }
            }

            ans.push_back(allowed);
            if (allowed && ru != rv) {
                unite(ru, rv);
            }
        }

        return ans;
    }
};