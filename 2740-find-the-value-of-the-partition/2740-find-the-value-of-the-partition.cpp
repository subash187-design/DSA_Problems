class Solution {
public:
    int findValueOfPartition(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        int res = 1e9;
        for(int i = 0; i < n - 1; i++){
            res = min(res, nums[i+1] - nums[i]);
        }
        return res;
    }
};