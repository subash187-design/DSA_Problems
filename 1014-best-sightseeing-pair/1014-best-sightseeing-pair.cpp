class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int res = 0;
        int mx = -1;
        for(int i = 0; i < values.size(); i++){
            if(mx == -1){
                mx = values[i] + i;
            }
            else{
                res = max(res, mx + values[i] - i);
            }
            if(mx < (values[i] + i)){
                mx = values[i] + i;
            }
        }
        return res;
    }
};