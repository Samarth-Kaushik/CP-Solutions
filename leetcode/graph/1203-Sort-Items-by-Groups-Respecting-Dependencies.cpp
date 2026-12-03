class Solution {
private:
    vector<int> topoSort(const vector<vector<int>>& adj, vector<int>& indegree, int totalNodes) {
        queue<int> q;
        for (int i = 0; i < totalNodes; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }
        vector<int> order;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back(u);

            for (int v : adj[u]) {
                if (--indegree[v] == 0) {
                    q.push(v);
                }
            }
        }
        return (order.size() == totalNodes) ? order : vector<int>{};
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int totalGroups = m;
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = totalGroups++;
            }
        }
        vector<vector<int>> itemAdj(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupAdj(totalGroups);
        vector<int> groupIndegree(totalGroups, 0);

        for (int curr = 0; curr < n; curr++) {
            for (int prev : beforeItems[curr]) {
                itemAdj[prev].push_back(curr);
                itemIndegree[curr]++;
                if (group[prev] != group[curr]) {
                    groupAdj[group[prev]].push_back(group[curr]);
                    groupIndegree[group[curr]]++;
                }
            }
        }
        vector<int> itemOrder = topoSort(itemAdj, itemIndegree, n);
        vector<int> groupOrder = topoSort(groupAdj, groupIndegree, totalGroups);
        if (itemOrder.empty() || groupOrder.empty()) {
            return {};
        }
        vector<vector<int>> groupedItems(totalGroups);
        for (int item : itemOrder) {
            groupedItems[group[item]].push_back(item);
        }
        vector<int> ans;
        ans.reserve(n);
        for (int grp : groupOrder) {
            for (int item : groupedItems[grp]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};