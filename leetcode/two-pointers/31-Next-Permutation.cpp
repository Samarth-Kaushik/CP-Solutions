class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return;
        int pivot = -1;
        for(int i = n-1; i >= 1; i--){
            if(nums[i] > nums[i-1]){
                pivot = i-1;
                break;
            }
        }
        if(pivot == -1){
            reverse(nums.begin(), nums.end());
            return;
        }
        int ind = -1;
        for(int i = n-1; i > pivot; i--){
            if(nums[i] > nums[pivot]){
                ind = i;
                break;
            }
        }
        swap(nums[pivot], nums[ind]);
        reverse(nums.begin()+(pivot+1), nums.end());
    }
};