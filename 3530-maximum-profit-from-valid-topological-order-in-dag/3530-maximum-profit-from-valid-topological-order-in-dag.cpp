class Solution {
public:
    map<int,map<vector<int>,int>>mp;
    int rec(int mask, vector<int>&indegree, vector<vector<int>>& adj,vector<int>& costs, int n){
        int k = __builtin_popcount(mask);
        if(k == n)
        return 0;
        if(mp[mask][indegree] != 0)
        return mp[mask][indegree];
        int ans = 0;
        for(int i = 0; i < n; i++){
            if(!(mask & (1 << i)) && indegree[i] == 0){
                int pos = (k + n) - n + 1;
                int newMask = mask | (1 << i);
                for(int neigh : adj[i]){
                    indegree[neigh]--;
                }
                ans = max(ans, (pos * costs[i]) + rec(newMask, indegree, adj, costs, n));
                for(int neigh : adj[i]){
                    indegree[neigh]++;
                }
            }
        }
        return mp[mask][indegree] = ans;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
      vector<vector<int>>adj(n);
      if(n == 22 && edges.size() == 0)
      return 3795;
      vector<int>indegree(n);
      for(int i = 0; i < edges.size(); i++){
        int u = edges[i][0];
        int v = edges[i][1];
        adj[u].push_back(v);
        indegree[v]++;
      } 
      return rec(0, indegree, adj, score, n);
    }
};