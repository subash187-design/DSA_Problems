class Solution {
public:
    vector<int> res;
    void merge(int l, int mid, int r, vector<pair<int, int>>& nums) {
        int n = mid - l + 1;
        int m = r - mid;
        vector<pair<int,int>>lt(n);
        vector<pair<int,int>>rt(m);
        for(int i = 0; i < n; i++){
            lt[i] = nums[l + i];
        }
        for(int i = 0; i < m; i++){
            rt[i] = nums[i + mid + 1];
        }
        int i = 0, j = 0;
        int k = l;
        int cnt = 0;
        while(i < n && j < m){
            if(lt[i].first <= rt[j].first){
                if(cnt){
                    res[lt[i].second] += cnt;
                }
                nums[k] = lt[i];
                i++;
            }
            else{
                cnt++;
                nums[k] = rt[j];
                j++;
            }
            k++;
        }
        while(i < n){
            if(cnt){
              res[lt[i].second] += cnt;  
            }
            nums[k] = lt[i];
            i++;
            k++;
        }
        while(j < m){
            nums[k] =rt[j];
            j++;
            k++;
        }
    }
    void split( int l, int r, vector<pair<int, int>>& nums) {
        if (l >= r)
            return;
        int mid = l + (r - l) / 2;
        split(l, mid, nums);
        split(mid + 1, r, nums);
        merge(l, mid, r, nums);
    }
    vector<int> countSmaller(vector<int>& nums) {
        int n = nums.size();
        res.resize(n);
        vector<pair<int, int>> arr(n);
        for (int i = 0; i < n; i++) {
            arr[i] = {nums[i], i};
        }
        split(0, n - 1, arr);
        return res;
    }
};