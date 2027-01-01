class Solution {
public:
    int n;
    vector<int>dp;
    bool rec(int mask,int curr, int k, vector<int>& nums){
        if(mask == (1 << n) - 1)
        return true;
        if(dp[mask] != -1)
        return dp[mask];
        int ans = false;
        for(int i = 0; i < n ; i++){
            if(!(mask & (1 << i))){
                int newMask = mask | (1 << i);
                if(curr + nums[i] == k){
                    ans |= rec(newMask, 0, k, nums);
                }
                else if(curr + nums[i] < k){
                    ans |= rec(newMask, curr + nums[i], k, nums);
                }
            }
        }
        return dp[mask] = ans;
    }
    bool canPartitionKSubsets(vector<int>& nums, int k) {
      n = nums.size();
      int sm = accumulate(nums.begin() , nums.end(), 0);
      if(sm % k != 0) 
      return false;
      int sum = sm / k ;
      dp.resize(1 << n, -1);
      return rec(0, 0, sum, nums);  
    }
};