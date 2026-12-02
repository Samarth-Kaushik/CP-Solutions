class disjointSet {
    vector<int> parent;
    vector<int> size;
    vector<int> rank;

public:
    disjointSet(int n) {
        parent.resize(n + 1);
        rank.resize(n + 1, 0);
        size.resize(n + 1);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
            size[i] = 1;
        }
    }
    int findUPar(int n) {
        if (parent[n] == n) return n;
        return parent[n] = findUPar(parent[n]);
    }
    void unionBySize(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if (ulp_u == ulp_v) return;
        if (size[ulp_u] > size[ulp_v]) {
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v]; 
        } else {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
    }
    void unionByRank(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if (ulp_u == ulp_v) return;
        if (rank[ulp_u] > rank[ulp_v]) {
            parent[ulp_v] = ulp_u;
        }
        else if (rank[ulp_v] > rank[ulp_u]) {
            parent[ulp_u] = ulp_v;
        } 
        else {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        disjointSet ds(n);      
        for(auto &it : pairs){
            ds.unionBySize(it[0], it[1]);
        }
        unordered_map<int, vector<int>> mp;
        for(int i = 0; i < n; i++){
            int par = ds.findUPar(i);
            mp[par].push_back(i);
        }
        for(auto& [root, indices] : mp){
            string chars;
            for(int& idx : indices){
                chars += s[idx];
            }
            sort(chars.begin(), chars.end());
            for(int k = 0; k < indices.size(); k++){
                s[indices[k]] = chars[k];
            }
        }
        return s;
    }
};