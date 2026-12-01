class DSU{
    public:
    int n;
    vector<int>par;
    vector<int>sz;
    vector<vector<int>>restrictions;
    DSU(int n,vector<vector<int>>& restriction){
        par.resize(n);
        sz.resize(n , 1);
        restrictions = restriction;
        for(int i = 0; i < n ;i++){
            par[i] = i;
        }
    }
    int find(int n){
        if(par[n] == n)
        return n;
        return par[n] = find(par[n]);
    }
    bool merge(int x,int y){
        int a = find(x);
        int b = find(y);
        if(a == b)
        return true;
        for(int i = 0; i < restrictions.size(); i++){
            int m = find(restrictions[i][0]);
            int n = find(restrictions[i][1]);
            if((a == m && b == n) || (a == n && b == m))
            return false;
        }
        if(sz[a] > sz[b]){
            sz[a] += sz[b];
            par[b] = a;
        }
        else{
           sz[b] += sz[a];
            par[a] = b; 
        }
        return true;
        
    }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU* dsu = new DSU(n,restrictions);
        vector<bool>res;
        for(auto it: requests){
            int a = it[0];
            int b = it[1];
            if(dsu->merge(a,b)){
                res.push_back(true);
            }
            else
                res.push_back(false);
        }
        return res;

    }
};