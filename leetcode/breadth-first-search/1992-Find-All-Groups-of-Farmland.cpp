class Solution {
public:
    void dfs(int i, int j, int& xMax, int& yMax, int& xMin, int& yMin, vector<vector<int>>& land){
        land[i][j] = -1;
        int n = land.size();
        int m = land[0].size();
        vector<int> dx = {0, 1, 0, -1};
        vector<int> dy = {1, 0, -1, 0};
        xMax = max(xMax, i);
        yMax = max(yMax, j);
        xMin = min(xMin, i);
        yMin = min(yMin, j);
        for(int k = 0; k < 4; k++){
            int x = i + dx[k];
            int y = j + dy[k];
            if(x >= 0 && y >= 0 && x < n && y < m && land[x][y] == 1){
                dfs(x, y, xMax, yMax, xMin, yMin, land);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> ans;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                int xMax = 0, yMax = 0, xMin = 0, yMin = 0;
                if(land[i][j] == 1){
                    xMax = xMin = i;
                    yMax = yMin = j;
                    dfs(i, j, xMax, yMax, xMin, yMin, land);
                    ans.push_back({xMin, yMin, xMax, yMax});
                }
            }
        }
        return ans;
    }
};