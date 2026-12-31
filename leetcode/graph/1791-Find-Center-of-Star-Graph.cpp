class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int, int> mpp;
        for(auto it : edges){
            int u = it[0];
            int v = it[1];
            mpp[u]++;
            mpp[v]++;
        }
        for(auto&[node, freq] : mpp){
            if(freq == n) return node;
        }
        return -1;
    }
};  