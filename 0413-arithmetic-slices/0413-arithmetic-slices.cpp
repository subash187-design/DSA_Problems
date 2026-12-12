class Solution {
public:
    vector<vector<int>>dp;
    int n;
    int rec(int i, int diff, vector<int>& nums) {
        if (i >= n)
            return 0;
        if (dp[i][diff + 1000] != -1) {
            return dp[i][diff + 1000];
        }  
        int ans = 0;
        if (i + 1 < n) {
            if (nums[i + 1] - nums[i] == diff) {
                ans = 1 + rec(i + 1, diff, nums);
            }
        }
        return dp[i][diff + 1000] = ans;
    }
    int numberOfArithmeticSlices(vector<int>& nums) {
        n = nums.size();
        dp.resize(n,vector<int>(4000, -1));
        int ans = 0;
        for(int i = 1; i < n ; i++){
            ans += rec(i, nums[i] - nums[i - 1], nums);
        }
        return ans;
    }
};