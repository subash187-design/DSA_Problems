#define ll long long
class Solution {
public:
    ll dp[1004];
    int n;
    vector<ll> prefixSum, suffixCost;
    ll rec(int ind, vector<int>& nums, vector<int>& cost, int k) {
        if (ind >= n) {
            return 0;
        }
        if (dp[ind] != -1) {
            return dp[ind];
        }
        ll ans = 1e12;
        for (int j = ind; j < n; j++) {
            if(j + 1 == n){
            ans = min(ans, rec(j + 1, nums, cost, k) + (1ll * prefixSum[j] * suffixCost[ind])+ 1ll * k * suffixCost[ind]);
            }
            else
            ans = min(ans, rec(j + 1, nums, cost, k) + (1ll * prefixSum[j] * (suffixCost[ind] - suffixCost[j + 1]) + 1ll * k * suffixCost[ind]));
        }
        return dp[ind] = ans;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();
        memset(dp,-1,sizeof(dp));
        prefixSum.resize(n);
        suffixCost.resize(n);
        prefixSum[0] = nums[0];
        for (int i = 1; i < n; i++) {
            prefixSum[i] = prefixSum[i - 1] + nums[i];
        }
        suffixCost[n -1] = cost[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suffixCost[i] = suffixCost[i + 1] + cost[i];
        }
        return rec(0, nums, cost, k);
    }
};