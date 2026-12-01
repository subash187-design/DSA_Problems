class Solution {
public:
    double dp[104][104];
    bool vis[104][104];
    int n;
    double rec(int i, int k, vector<int>& nums) {
        if (k == 0 && i >= n)
            return 0;
        if (k < 0)
            return -1.0;
        if (i >= n)
            return 0;
        if (vis[i][k])
            return dp[i][k];
        double ans = -1.0;
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum += nums[j];
            double curr = rec(j + 1, k - 1, nums);
            if (curr != -1) {
                ans = max(ans, curr + (sum / (1.0 * (j - i + 1))));
            }
        }
        //cout<<i<<" "<<k<<" "<<ans<<endl;
        vis[i][k] = 1;
        return dp[i][k] = ans;
    }
    double largestSumOfAverages(vector<int>& nums, int k) {
        n = nums.size();
        memset(vis, 0, sizeof(vis));
        return rec(0, k, nums);
    }
};