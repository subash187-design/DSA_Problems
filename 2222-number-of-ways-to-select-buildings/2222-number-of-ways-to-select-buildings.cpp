class Solution {
public:
    long long dp[100004][4][3];
    long long rec(int i, int build, int prev, string& s) {
        if (build <= 0)
            return 1;
        if (i >= s.size())
            return 0;
        if (dp[i][build][prev + 1] != -1)
            return dp[i][build][prev + 1];
        long long ans = 0;
        if (prev != (s[i] - '0')) {
            ans += rec(i + 1, build - 1, s[i] - '0', s);
        }
        ans += rec(i + 1, build, prev, s);
        return dp[i][build][prev + 1] = ans;
    }
    long long numberOfWays(string s) {
        memset(dp,-1,sizeof(dp));
        return rec(0, 3, -1, s);
    }
};