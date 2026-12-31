class Solution {
private:
    void solve(int ind, string& ans, string digits, vector<string>&dict,
    vector<string>& res){   
        int n = digits.size();
        if(ind == n){
            res.push_back(ans);
            return;
        }
        string letters = dict[digits[ind] - '0'];
        for(char c : letters){
            ans.push_back(c);
            solve(ind+1, ans, digits, dict, res);
            ans.pop_back();
        }

    }
public:
    vector<string> letterCombinations(string digits) {
        if(digits.empty()) return {};
        vector<string> dict = {"", "" , "abc", "def", "ghi", "jkl", "mno", "pqrs",
        "tuv", "wxyz"};
        vector<string> res;
        string ans;
        ans.reserve(digits.size());
        solve(0, ans, digits, dict, res);
        return res;
    }
};