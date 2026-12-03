class Solution {
public:
    vector<int> topologicalSort(vector<vector<int>>& adj, vector<int>& indegree) {
        vector<int> res;
        queue<int> q;
        for (int i = 0; i < indegree.size(); i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            res.push_back(curr);
            for (int next : adj[curr]) {
                indegree[next]--;
                if (indegree[next] == 0) {
                    q.push(next);
                }
            }
        }
        return res.size() == adj.size() ? res : vector<int>();
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int groupId = m;
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = groupId++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<int> itemIndegree(n, 0);
        vector<vector<int>> groupGraph(groupId);
        vector<int> groupIndegree(groupId, 0);

        for (int curr = 0; curr < n; curr++) {
            for (int prev : beforeItems[curr]) {
                itemGraph[prev].push_back(curr);
                itemIndegree[curr]++;

                if (group[curr] != group[prev]) {
                    groupGraph[group[prev]].push_back(group[curr]);
                    groupIndegree[group[curr]]++;
                }
            }
        }

        vector<int> itemOrder = topologicalSort(itemGraph, itemIndegree);
        vector<int> groupOrder = topologicalSort(groupGraph, groupIndegree);

        if (itemOrder.empty() || groupOrder.empty()) {
            return {};
        }

        vector<vector<int>> orderedGroups(groupId);
        for (int item : itemOrder) {
            orderedGroups[group[item]].push_back(item);
        }

        vector<int> answer;
        for (int grp : groupOrder) {
            for (int item : orderedGroups[grp]) {
                answer.push_back(item);
            }
        }

        return answer;
    }
};