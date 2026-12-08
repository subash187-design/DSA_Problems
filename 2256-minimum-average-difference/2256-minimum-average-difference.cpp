class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int>prefix(n);
        vector<int>suffix(n + 1);
        suffix[n] = 0;
        long long curr = 0;
        for(int i = 0; i < n; i++){
            curr += nums[i];
            prefix[i] = curr / (i + 1);
        }
        curr = 0;
        for(int i = n - 1; i >= 0; i--){
            curr += nums[i];
            suffix[i] = curr / (n - i);
        }
        int res = INT_MAX;
        int ind = -1;
        for(int i = 0; i < n; i++){
            int temp = abs(prefix[i] - suffix[i + 1]);
            //cout<<i<<" "<<prefix[i]<<" "<<suffix[i + 1]<<endl;
            if(temp < res){
                ind = i;
                res = temp;
            }
        }
        return ind;
    }
};