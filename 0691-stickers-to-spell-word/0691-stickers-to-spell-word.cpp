class Solution {
public:
    int dp[54][1 << 15];
    int n;
    int rec(int i, int mask, vector<string>& stickers, string& target) {
        if (mask == (1 << n) - 1) {
            return 0;
        }
        if (i >= stickers.size()) {
            return 1e9;
        }
        if (dp[i][mask] != -1)
            return dp[i][mask];
        int ans = 1e9;
        unordered_map<char, int> mp;
        for (char ch : stickers[i]) {
            mp[ch]++;
        }
        int newMask = mask;
        for (int j = 0; j < n; j++) {
            if (!(newMask & (1 << j))) {
                char ch = target[j];
                if (mp.find(ch) != mp.end()) {
                    if (mp[ch] > 0) {
                        newMask = newMask | (1 << j);
                        mp[ch]--;
                    }
                }
            }
        }
        if (mask != newMask) {
            ans = min(ans, 1 + rec(i + 1, newMask, stickers, target));
            ans = min(ans, 1 + rec(i, newMask, stickers, target));
        }
        ans = min(ans, rec(i + 1, mask, stickers, target));
        return dp[i][mask] = ans;
    }
    int minStickers(vector<string>& stickers, string target) {
        n = target.size();
        memset(dp, -1, sizeof(dp));
        int res = rec(0, 0, stickers, target);
        return res >= 1e9 ? -1 : res;
    }
};