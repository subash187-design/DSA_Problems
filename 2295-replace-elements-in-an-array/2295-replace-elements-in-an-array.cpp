class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
      // unordered_map<int,int>mp;
       unordered_map<int,int>copy;
       unordered_map<int,int>orig;
    //    for(int i = 0; i < nums.size(); i++){
    //     mp[nums[i]] = i;
    //    }
       for(int i = 0; i < operations.size();i++){
        int u = operations[i][0];
        int v = operations[i][1];
        if(copy.find(u) == copy.end()){
            orig[u] = v;
            copy[v] = u;
        }
        else{
            int temp = copy[u];
            orig[temp] = v;
            copy.erase(u);
            copy[v] = temp;
        }
       } 
       for(int i = 0; i < nums.size(); i++){
        if(orig.find(nums[i]) != orig.end()){
            nums[i] = orig[nums[i]];
        }
       }
       return nums;
    }
};