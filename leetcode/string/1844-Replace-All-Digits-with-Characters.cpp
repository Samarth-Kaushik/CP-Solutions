class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i = 0; i < n-1; i += 2){
            char ch = s[i];
            int step = s[i+1] - '0';
            ch += step;
            s[i+1] = ch;
        }
        return s;
    }
};