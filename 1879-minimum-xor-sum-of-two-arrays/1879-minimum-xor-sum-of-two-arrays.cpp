class Solution {
public:
    vector<vector<int>>dp;
    int n;
    int rec(int i, int mask, vector<int>& nums1, vector<int>& nums2){
        if(i >= n)
        return 0;
        if(dp[i][mask] != -1)
        return dp[i][mask];
        int ans = 1e9;
        for(int j = 0; j < n; j++){
            if(!(mask & (1 << j))){
                int newMask = mask | (1 << j);
                ans = min(ans, (nums1[i] ^ nums2[j]) + rec(i + 1, newMask, nums1, nums2));
            }
        }
        return dp[i][mask] = ans;
    }
    int minimumXORSum(vector<int>& nums1, vector<int>& nums2) {
        n = nums1.size();
        dp.resize(n,vector<int>((1 << 14) + 1, -1));
        return rec(0, 0, nums1, nums2);
    }
};