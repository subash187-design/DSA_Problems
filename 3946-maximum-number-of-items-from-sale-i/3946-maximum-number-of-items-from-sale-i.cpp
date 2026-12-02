class Solution {
public:
    int dp[1004][1504][2];
    int n;
    unordered_map<int, int> mp;
    int rec(int i, int budget, int cpy, vector<vector<int>>& items) {
        if (i >= n)
            return 0;
        if (dp[i][budget][cpy] != -1) {
            return dp[i][budget][cpy];
        }
        int ans = 0;
        if(budget - items[i][1] >= 0){
            if(cpy)
            ans = max(ans, mp[items[i][0]] + rec(i , budget - items[i][1], 0, items));
            else
            ans = max(ans, 1 + rec(i , budget - items[i][1], cpy, items));
        }
        ans = max(ans, rec(i + 1, budget, 1, items));
        return dp[i][budget][cpy] = ans;
    }
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        memset(dp, -1, sizeof(dp));
        n = items.size();
        sort(items.begin(), items.end());
        for (int i = 0; i < items.size(); i++) {
            if (mp.find(items[i][0]) == mp.end()) {
                mp[items[i][0]]++;
                for (int j = i + 1; j < items.size(); j++) {
                    if (items[j][0] % items[i][0] == 0) {
                        mp[items[i][0]]++;
                    }
                }
            }
        }
        return rec(0, budget, 1, items);
    }
};