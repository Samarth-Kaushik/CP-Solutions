class Solution {
public:
    void solve(string& s) {
        string next;
        int n = s.length();
        int i = 0;
        while(i < n) {
            int j = i;
            while(j < n && s[j] == s[i]) {
                j++;
            }
            int count = j - i;
            next += to_string(count);
            next.push_back(s[i]);
            i = j;
        }
        s = move(next);
    }

    string countAndSay(int n) {
        string ans = "1";
        for (int cnt = 1; cnt < n; cnt++) {
            solve(ans);
        }
        return ans;
    }
};