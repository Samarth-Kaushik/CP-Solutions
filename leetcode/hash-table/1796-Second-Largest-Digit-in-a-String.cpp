class Solution {
public:
    bool isdigit(char ch){
        if(ch >= '0' && ch <= '9') return true;
        return false;
    }
    int secondHighest(string s) {
        int maxi1 = INT_MIN;
        int maxi2 = INT_MIN;
        for(int i = 0; i < s.size(); i++){
            if(isdigit(s[i])){
                if(s[i] - '0' >= maxi1){
                    if(s[i] - '0' > maxi1){
                        maxi2 = maxi1;
                    }
                    maxi1 = max(maxi1, s[i] - '0');
                }
                else if(s[i] - '0' < maxi1){
                    maxi2 = max(maxi2, s[i] - '0');
                }
            }
        }
        return (maxi2==INT_MIN)? -1: maxi2 ;
    }
};