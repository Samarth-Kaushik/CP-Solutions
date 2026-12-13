
class Solution {
public:
    long long sumd(int n) {
        long long ans = 0;
        while(n != 0) {
            ans += n % 10;
            n /= 10;
        }
        return ans;
    }

    long long countPairs(vector<int>& nums, int d) {
        long long ans = 0;
        unordered_map<long long, int> mpp;

        int n = nums.size();
        for(int i = d; i < n; i++) {
            mpp[sumd(nums[i-d])]++;

            ans += mpp[sumd(nums[i])];
        }

        return ans;
    }
};
