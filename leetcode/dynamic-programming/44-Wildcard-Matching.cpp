class Solution {
public:
    bool isMatch(string s, string p) {
        int i = 0, j = 0;
        int matchInd = 0;
        int stInd = -1;
        int n = s.size();
        int m = p.size();
        while(i < n){
            if(j < m && (s[i] == p[j] || p[j] == '?')){
                i++;
                j++;
            }
            else if(j < m && p[j] == '*'){
                stInd = j;
                matchInd = i;
                j++;
            }else if(stInd != -1){
                j = stInd + 1;
                matchInd++;
                i = matchInd;
            }else return false;
        }
        while(j < m && p[j] == '*') j++;
        return j == m;
    }
};