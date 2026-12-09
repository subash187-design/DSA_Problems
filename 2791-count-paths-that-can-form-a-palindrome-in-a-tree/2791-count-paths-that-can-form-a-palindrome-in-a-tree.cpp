class Solution {
public:
    vector<vector<int>> adj;
    unordered_map<int, unordered_map<int, int>> mp;
    string s;
    long long res = 0;
    void rec(int u, int prev, long long mask) {
        if (u != 0) {
            int node = 1 << (s[u] - 'a');
            mask = mask ^ node;
        }
        mp[u][mask] = 1;
        for (int v : adj[u]) {
            if (v == prev)
                continue;
            rec(v, u, mask);

            if (mp[u].size() < mp[v].size()) {
                swap(mp[u], mp[v]);
            }

            for (auto [curr, cnt] : mp[v]) {
                int curr_mask = curr;

                if (mp[u].find(curr_mask) != mp[u].end()) {
                    res += (cnt * mp[u][curr_mask]);
                }

                for (int i = 25; i >= 0; i--) {
                    int temp = curr_mask ^ (1 << i);

                    if (mp[u].find(temp) != mp[u].end()) {
                        res += (cnt * mp[u][temp]);
                    }
                }
            }

            for (auto [curr, cnt] : mp[v]) {
                mp[u][curr] += cnt;
            }
            mp[v].clear();
        }
    }

    long long countPalindromePaths(vector<int>& parent, string s) {
        this->s = s;
        int n = parent.size();
        adj.resize(n);
        for (int i = 0; i < parent.size(); i++) {
            if (parent[i] != -1) {
                adj[i].push_back(parent[i]);
                adj[parent[i]].push_back(i);
            }
        }
        rec(0, -1, 0);
        return res;
    }
};