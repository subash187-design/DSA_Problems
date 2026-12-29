class Solution {
public:
    map<int,map<vector<int>,int>>mp;
    int rec(int mask, vector<int>&indegree, vector<vector<int>>& adj,vector<int>& costs, int n){
        if(mask > n)
        return 0;
        if(mp[mask][indegree] != 0)
        return mp[mask][indegree];
        int ans = 0;
        for(int i = 0; i < n; i++){
            if(indegree[i] == 0){
                for(int neigh : adj[i]){
                    indegree[neigh]--;
                }
                indegree[i]--;
                ans = max(ans, (mask * costs[i]) + rec(mask + 1, indegree, adj, costs, n));
                for(int neigh : adj[i]){
                    indegree[neigh]++;
                }
                indegree[i]++;
            }
        }
        return mp[mask][indegree] = ans;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
      vector<vector<int>>adj(n);
      if (edges.size() == 0) {
            sort(score.begin(),score.end());
            int k = 1;
            int res = 0;
            while(k <= n){
                res += (k * score[k - 1]);
                k++;
            }
            return res;
        }
      vector<int>indegree(n);
      for(int i = 0; i < edges.size(); i++){
        int u = edges[i][0];
        int v = edges[i][1];
        adj[u].push_back(v);
        indegree[v]++;
      } 
      return rec(1, indegree, adj, score, n);
    }
};