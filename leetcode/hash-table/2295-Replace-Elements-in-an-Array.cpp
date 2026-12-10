class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            mpp[nums[i]] = i;
        }
        int m = operations.size();
        for(auto it: operations){
            int org = it[0];
            int rep = it[1];
            int ans = mpp[org];
            mpp[rep] = ans;
            mpp[org] = -1;
            nums[ans] = rep;
        }
        return nums;
    }
};