class Solution {
public:
    int strStr(string haystack, string needle) {
        int n = haystack.size();
        int m = needle.size();
        if(m > n) return -1;
        if(m == n){
            if(haystack == needle) return 0;
            return -1;
        }
        for(int i = 0; i < n; i++){
            int idx = 0;
            while(idx < m && haystack[i + idx] == needle[idx]){
                idx++;
            }
            if(idx == m) return i;
        }
        return -1;
    }
};