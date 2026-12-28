class Solution {
public:
    vector<vector<vector<int>>>dp;
    int mod = 1e9 + 7;
    int rec(int i, int member, int prof, int minProfit, int n, vector<int>& group, vector<int>& profit){
        if(i >= group.size()){
            return prof >= minProfit;
        }
        if(dp[i][member][prof] != -1)
        return dp[i][member][prof];
        int ans = 0;
        if(member + group[i] <= n){
            if(prof >= minProfit)
            ans = (ans + rec(i + 1, member + group[i], prof, minProfit, n , group, profit)) % mod;
            else
            ans = (ans + rec(i + 1, member + group[i], prof + profit[i], minProfit, n , group, profit)) % mod;
        }
        ans = (ans + rec(i + 1, member, prof, minProfit, n , group, profit)) % mod;
        return dp[i][member][prof] = ans;
    }
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
     dp.resize(group.size(), vector<vector<int>>(n + 1, vector<int> (1004, -1)));
     return rec(0, 0, 0, minProfit, n, group, profit);   
    }
};