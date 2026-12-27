class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        long long res = 0;
        map<pair<int,int>,long long>prev;
        for(int x : nums){
            map<pair<int,int>,long long>curr;
            curr[{x, x}] += 1;
            for(auto it : prev){
                int prevGCD = it.first.first;
                int prevAND = it.first.second;
                int newGCD = gcd(prevGCD, x);
                int newAND = prevAND & x;
                curr[{newGCD, newAND}] += it.second;
            }
            for(auto it : curr){
                if(it.first.first == it.first.second)
                res += it.second;
            }
            prev = move(curr);
        }
        return res;
    }
};