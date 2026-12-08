class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans = -1;
        long long mini = INT_MAX;
        int n = nums.size();
        vector<long long> prefixSum(n+1, -1);
        vector<long long> suffixSum(n+1, -1);
        for(int i = 0; i < n; i++){
            if(i == 0){
                prefixSum[i] = nums[i];
                suffixSum[n-i-1] = nums[n-i-1];
            }
            else{
                prefixSum[i] = nums[i] + prefixSum[i-1];
                suffixSum[n-i-1] = suffixSum[n-i] + nums[n-i-1];
            }
        }
        for(int i = 0; i < n; i++){
            long long right = prefixSum[i]/(i+1);
            long long left = (i == n-1)? 0 : (suffixSum[i+1]/(n-i-1));
            long long val = abs(right - left);
            if(val < mini){
                ans = i;
                mini = val;
            }
        }
        return ans;
    }
};