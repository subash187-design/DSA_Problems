class Solution {
public:
    int dp[104][104][2];
    int n, m;
    int rec(int i, int j, int change, string& s, string& t) {
        if (i >= n || j >= m)
            return 0;
        if (dp[i][j][change] != -1)
            return dp[i][j][change];
        int ans = 0;
        if (s[i] != t[j] && change) {
            ans += 1 + rec(i + 1, j + 1, 0, s, t);
        } else if (s[i] == t[j] && !change) {
            ans += 1 + rec(i + 1, j + 1, change, s, t);
        } else if (s[i] == t[j])
            ans += rec(i + 1, j + 1, change, s, t);
        // if (change)
        //     ans += rec(i, j + 1, change, s, t);
        //cout << i << " " << j << " " << change << " " << ans << endl;
        return dp[i][j][change] = ans;
    }
    int countSubstrings(string s, string t) {
        n = s.size();
        m = t.size();
        memset(dp, -1, sizeof(dp));
        int ans = 0;
        for (int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++){
                ans += rec(i, j, 1, s, t);
            }
            // cout << i << endl;
            
            // cout << i << " " << ans << endl;
        }
        return ans;
    }
};