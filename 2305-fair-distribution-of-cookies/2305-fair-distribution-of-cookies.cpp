class Solution {
public:
    int rec(int i, int k, vector<int>& cookies, vector<int> & res){
        if(i >= cookies.size()){
            return *max_element(res.begin(), res.end());
        }
        int ans = 1e9;
        for(int j = 0; j < k ; j++){
            res[j] += cookies[i];
            ans = min(ans, rec(i + 1, k, cookies, res));
            res[j] -= cookies[i];
        }
        return ans;
    }
    int distributeCookies(vector<int>& cookies, int k) {
        vector<int>res(k);
        return rec(0, k, cookies, res);
    }
};