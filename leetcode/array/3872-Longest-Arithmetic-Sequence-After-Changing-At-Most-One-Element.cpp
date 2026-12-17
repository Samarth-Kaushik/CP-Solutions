class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 3) return n;
        vector<int> left(n, 1);
        left[1] = 2;
        for (int i = 2; i < n; i++) {
            if ((long long)nums[i] - nums[i - 1] == (long long)nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            } else {
                left[i] = 2;
            }
        }
        vector<int> right(n, 1);
        right[n - 2] = 2;
        for (int i = n - 3; i >= 0; i--) {
            if ((long long)nums[i + 1] - nums[i] == (long long)nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            } else {
                right[i] = 2;
            }
        }

        int ans = 3;
        for (int i = 0; i < n; i++) {
            ans = max(ans, left[i]);
            if (i + 1 < n) ans = max(ans, left[i] + 1);
            if (i - 1 >= 0) ans = max(ans, right[i] + 1);
        }
        for (int i = 1; i < n - 1; i++) {
            long long diff = (long long)nums[i + 1] - nums[i - 1];
            if (diff % 2 != 0) continue; 

            long long d = diff / 2;

            int lCnt = 1;
            if (i - 2 >= 0 && (long long)nums[i - 1] - nums[i - 2] == d) {
                lCnt = left[i - 1];
            }

            int rCnt = 1;
            if (i + 2 < n && (long long)nums[i + 2] - nums[i + 1] == d) {
                rCnt = right[i + 1];
            }

            ans = max(ans, lCnt + 1 + rCnt);
        }

        return ans;
    }
};