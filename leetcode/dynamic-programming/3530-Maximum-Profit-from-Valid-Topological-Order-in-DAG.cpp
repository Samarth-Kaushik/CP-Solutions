
class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int size = 1 << n;

        vector<int> need(n, 0);

        for(auto &e : edges) {
            int u = e[0];
            int v = e[1];
            need[v] |= (1 << u);
        }

        vector<long long> dp(size, -1);
        dp[0] = 0;

        for(int mask = 0; mask < size; mask++) {
            if(dp[mask] == -1) continue;

            int pos = __builtin_popcount((unsigned int)mask) + 1;

            for(int i = 0; i < n; i++) {
                if(mask & (1 << i)) continue;

                if((mask & need[i]) == need[i]) {
                    int newMask = mask | (1 << i);

                    dp[newMask] = max(dp[newMask],
                                      dp[mask] + 1LL * score[i] * pos);
                }
            }
        }

        return dp[size - 1];
    }
};
