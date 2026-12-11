class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i = 0, j = 0, n = s.size(), m = t.size();
        if(n > m) return false;
        while(i < n){
            if(s[i] == t[j]){
                i++;
                j++;
            }
            else if(j >= m) return false;
            else j++;
        }
        return i==n;
    }
};