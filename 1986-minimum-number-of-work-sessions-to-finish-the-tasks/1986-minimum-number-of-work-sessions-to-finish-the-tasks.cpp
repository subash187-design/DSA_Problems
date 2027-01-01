class Solution {
public:
    int n;
    vector<vector<int>>dp;
    int rec(int mask,int time, vector<int>& tasks, int sessionTime){
       // cout<<mask<<" "<< (1 << n)<<endl;
        if(mask == (1 << n) - 1)
        return 1;
        if(dp[mask][time] != -1){
            return dp[mask][time];
        }
        int ans = 1e9;
        for(int i = 0; i < n; i++){
            if(!(mask & (1 << i))){
                // cout<<i<<" "<<mask<<endl;
                int newMask = mask | (1 << i);
                if(time + tasks[i] <= sessionTime){
                    ans = min(ans, rec(newMask, time + tasks[i], tasks, sessionTime));
                }
                ans = min(ans, 1 + rec(newMask, tasks[i], tasks, sessionTime));
            }
        }
        //cout<<mask<<" "<<time<<" "<<ans<<endl;
        return dp[mask][time] = ans;
        
    }
    int minSessions(vector<int>& tasks, int sessionTime) {
       n = tasks.size();
       dp.resize((1 << 14), vector<int>(16, -1));
       return rec(0, 0, tasks, sessionTime); 
    }
};