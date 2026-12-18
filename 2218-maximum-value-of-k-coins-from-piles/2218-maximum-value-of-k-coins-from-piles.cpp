class Solution {
public:
    int dp[1004][2004];
    int n,m;
    int rec(int i,int k,vector<vector<int>>& piles){
        if(k <= 0)
        return 0;
        if(i >= n)
        return 0;
        if(dp[i][k] != -1)
        return dp[i][k];
        int ans = 0;
        int curr = 0;
        for(int j = 0; j < piles[i].size(); j++){
            curr += piles[i][j];
            if(k - (j + 1) > 0){
                ans = max(ans,curr + rec(i + 1, k - (j + 1), piles));
            }
            else{
                ans = max(ans, curr);
                break;
            }
        }
        ans = max(ans, rec(i + 1, k, piles));
        return dp[i][k] = ans;
    }
    int maxValueOfCoins(vector<vector<int>>& piles, int k) {
        n = piles.size();
        memset(dp,-1,sizeof(dp));
        return rec(0, k, piles);
    }
};