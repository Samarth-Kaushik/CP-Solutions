class Solution {
private:
    bool isConsecutive(char a, char b) {
        int diff = abs(a - b);
        return diff == 1 || diff == 25;
    }
public:
    string resultingString(string s) {
        string ans;
        // ans.reserve(s.size());
        for (char c : s) {
            if (!ans.empty() && isConsecutive(ans.back(), c)) {
                ans.pop_back();
            } else {
                ans.push_back(c);
            }
        }
        return ans;
    }
};