class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        int n = arr.size();
        if(k >= n)
        return 0;
        unordered_map<int,int>mp;
        for(int i = 0; i < n; i++){
            mp[arr[i]]++;
        }
        int res = 0;
        vector<pair<int,int>>nums;
        for(auto it: mp){
            nums.push_back({it.first, it.second});
        } 
        sort(nums.begin(), nums.end() ,[](auto &a, auto &b){
            return a.second < b.second;
        });
        for(int i = 0; i < nums.size(); i++){
            if(k == 0){
                res++;
            }
            else{
                if(k >= nums[i].second){
                k -= nums[i].second;
                nums[i].second = 0;
                }
                else
                {
                    k -= nums[i].second;
                    nums[i].second -= k;
                    res++;
                }       
            }
        } 
        return res;     
    }
};