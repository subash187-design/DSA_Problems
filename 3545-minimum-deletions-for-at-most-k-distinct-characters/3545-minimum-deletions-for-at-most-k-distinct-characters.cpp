class Solution {
public:
    int minDeletion(string s, int k) {
       unordered_map<char,int>mp;
       for(char ch : s){
        mp[ch]++;
       } 
       vector<pair<int,int>>arr;
       for(auto it: mp){
        arr.push_back({it.second, it.first});
       }
       k = arr.size() - k;
       sort(arr.begin(),arr.end());
       int res = 0;
       if(k <= 0)
       return 0;
       for(auto it : arr){
        k--;
        res += it.first;
        if(k == 0)
        break;
       }
       return res;
    }
};