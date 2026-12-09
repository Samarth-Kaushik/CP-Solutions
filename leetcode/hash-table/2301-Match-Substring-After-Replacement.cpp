class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        bool canMap[128][128] = {false};
        for (int c = 0; c < 128; c++) {
            canMap[c][c] = true;
        }
        for (const auto& rule : mappings) {
            canMap[rule[0]][rule[1]] = true;
        }
        for (int i = 0; i <= n - m; i++) {
            bool match = true;
            for (int j = 0; j < m; j++) {
                if (!canMap[sub[j]][s[i + j]]) {
                    match = false;
                    break;
                }
            }

            if (match) {
                return true;
            }
        }

        return false;
    }
};