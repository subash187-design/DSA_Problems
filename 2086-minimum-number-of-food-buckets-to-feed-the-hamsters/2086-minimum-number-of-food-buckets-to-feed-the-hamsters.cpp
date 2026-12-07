class Solution {
public:
    vector<vector<int>> dp;
    int n;
    int rec(int i, int k, string& hamsters) {
        if (i >= n){
            if(k > 0)
            return 1e9;
            return 0;
        }
        if (k > 1)
            return 1e9;
        if (dp[i][k] != -1)
            return dp[i][k];
        int ans = 1e9;
        if (hamsters[i] == '.') {
            if (k == 0) {
                if (i + 1 < n && hamsters[i + 1] == 'H') {
                    if (i + 2 < n && hamsters[i + 2] == 'H')
                        ans = min(ans, 1 + rec(i + 2, 0, hamsters));
                    else if(i + 2 >= n)
                        ans = min(ans,1 + rec(i + 2, 0, hamsters));
                    else
                        ans = min(ans, rec(i + 2, 1, hamsters));
                } else {
                    ans = min(ans, rec(i + 1, 0, hamsters));
                }
            } else {
               if(i + 1 < n && hamsters[i + 1] == 'H')
               ans = min(ans, 1 + rec(i + 2, 0, hamsters));
               else
               ans = min(ans, 1 + rec(i + 1, 0, hamsters));
            }
        } else {
            ans = min(ans, rec(i + 1, k + 1, hamsters));
        }
        return dp[i][k] = ans;
    }
    int minimumBuckets(string hamsters) {
        n = hamsters.size();
        dp.resize(n, vector<int>(3, -1));
        int ans = rec(0, 0, hamsters);
        if (ans >= 1e9)
            return -1;
        return ans;
    }
};