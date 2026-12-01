class disjointSet{
    vector<int> parent;
    vector<int> size;
    vector<int> rank;
    public:
    disjointSet(int n){
        parent.resize(n+1);
        size.resize(n+1);
        rank.resize(n+1, 0);
        for(int i = 0; i < n; i++){
            parent[i] = i;
            size[i] = 1;
        } 
    }
    int findUPar(int n){
        if(parent[n] == n) return n;
        return parent[n] = findUPar(parent[n]);
    }
    void unionBySize(int n1, int n2){
        int ulp_u = findUPar(n1);
        int ulp_v = findUPar(n2);
        if(ulp_u == ulp_v) return;
        if(size[ulp_u] > size[ulp_v]){
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
        else{
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
    }
};
 
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        disjointSet ds(n);
        vector<bool> ans;
        for(auto it : requests){
            int u = it[0];
            int v = it[1];
            int ulp_u = ds.findUPar(u);
            int ulp_v = ds.findUPar(v);
            bool poss = true;
            for(auto it0 : restrictions){
                int n1 = ds.findUPar(it0[0]);
                int n2 = ds.findUPar(it0[1]);
                if((ulp_u == n1 && ulp_v == n2) || (ulp_u == n2 && ulp_v == n1)){
                    poss = false;
                    ans.push_back(poss);
                    break;
                }
            }
            if(poss){
                ds.unionBySize(ulp_u, ulp_v);
                ans.push_back(poss);
            }
        }
        return ans;
    }
};