class Solution {
public:
    vector<int>dp;
    int n;
    int width;
    int rec(int i,vector<vector<int>>& books){
        if(i >= n)
        return 0;
        if(dp[i] != -1){
            return dp[i];
        }
        int ans = 1e9;
        int currWidth = 0;
        int curr = 0;
        for(int j = i; j < n; j++){
            curr = max(curr, books[j][1]);
            currWidth += books[j][0];
            if(currWidth > width){
            break;
            }
            ans = min(ans, curr + rec(j + 1,books));
            //cout<<i<<" "<<j + 1<<" "<<ans<<endl;
        }
        //cout<<i<<" "<<ans<<endl;
        return dp[i] = ans;
    }
    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        n = books.size();
        dp.resize(n,-1);
        width = shelfWidth;
        return rec(0,books);
    }
};