class Solution {
public:
    int n;
    vector<vector<int>>dp;
    int rec(int i,int mask, int numSlots, vector<int>& nums){
        if(i >= n)
        return 0;
        if(dp[i][mask] != -1)
        return dp[i][mask];
        int ans = 0;
        for(int j = 0; j < numSlots ; j++){
            if(!(mask & (1 << j)) || !(mask & (1 << (j + numSlots)))){
                int newMask = 0;
                if(!(mask & (1 << j)))
                newMask = mask | (1 << j);
                else
                newMask = mask | (1 << (j + numSlots));
                ans = max(ans, ((j + 1) & nums[i]) + rec(i + 1, newMask, numSlots, nums));
                
            }
        }
        return dp[i][mask] = ans;
    }
    int maximumANDSum(vector<int>& nums, int numSlots) {
       n = nums.size(); 
       dp.resize(n, vector<int>(1 << 18, -1));
       return rec(0, 0, numSlots, nums);
    }
};