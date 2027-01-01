class Solution {
public:
    string multiply(string num1, string num2) {
        if(num1 == "0" || num2 == "0") return "0";
        int n = num1.size();
        int m = num2.size();
        vector<int> digits(n+m, 0);
        for(int i = n - 1; i >= 0; i--){
            for(int j = m - 1; j >= 0; j--){
                int d1 = num1[i] - '0';
                int d2 = num2[j] - '0';
                int p1 = i+j;
                int p2 = i+j+1;
                int sum = d1*d2 + digits[p2];
                digits[p2] = sum%10;
                digits[p1] += sum/10;
            }
        }

        string ans;
        ans = "";
        for(int n : digits){
            if(ans == "" && n == 0) continue;
            ans.push_back(n + '0');
        }
        return ans;
    }
};