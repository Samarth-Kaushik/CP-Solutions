class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1 || numRows >= (s.size())) {
            return s;
        }

        string ans;
        ans.reserve(s.size());

        for (int row = 1; row <= numRows; row++) {
            int currRow = 1;
            bool down = false;
            for (int ind = 0; ind < static_cast<int>(s.size()); ind++) {
                if (currRow == row) {
                    ans.push_back(s[ind]);
                }
                if (currRow == 1 || currRow == numRows) {
                    down = !down;
                }
                currRow += down ? 1 : -1;
            }
        }

        return ans;
    }
};