class Solution {
public:
    long long maxProduct(vector<int>& nums) {
       sort(nums.begin(), nums.end());
       long long res = 0;
       int n = nums.size();
       res = max(res,(long long) (1ll * nums[0] * nums[n - 1] * (-1e5)));
       res = max(res,(long long)(1ll * nums[n - 2] * nums[n - 1] * (1e5)));
       res = max(res,(long long) (1ll * nums[0] * nums[1] * (1e5)));
       return res;
    }
};