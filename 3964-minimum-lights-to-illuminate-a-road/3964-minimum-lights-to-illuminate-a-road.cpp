class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<pair<int, int>> suffix(n);
        vector<pair<int, int>> prefix(n);
        if (lights[n - 1] > 0) {
            suffix[n - 1] = {1, lights[n - 1]};
        } else {
            suffix[n - 1] = {0, lights[n - 1]};
        }
        for (int i = n - 2; i >= 0; i--) {
            if (lights[i] > 0) {
                suffix[i] = {1, max(suffix[i + 1].second - 1, lights[i])};
            } else if (suffix[i + 1].second > 0) {
                suffix[i] = {-1, max(suffix[i + 1].second - 1, lights[i])};
            } else {
                suffix[i] = {0, 0};
            }
        }
        if(lights[0] > 0){
            prefix[0] = {1, lights[0]};
        }
        else{
            prefix[0] = {0, lights[0]};
        }
        for (int i = 1; i < n; i++) {
            if (lights[i] > 0) {
                prefix[i] = {1, max(prefix[i - 1].second - 1, lights[i])};
            } else if (prefix[i - 1].second > 0) {
                prefix[i] = {-1, max(prefix[i - 1].second - 1, lights[i])};
            } else {
                prefix[i] = {0, 0};
            }
        }
        int res = 0;
        bool flag = false;
        for (int i = 0; i < n;) {
            if(prefix[i].first != 0){
                i += 1;
            }
            else if(suffix[i].first == 0) {
                if ((i + 1 < n && suffix[i + 1].first == -1) || flag) {
                    res++;
                    flag = false;
                    i += 2;
                }
                else if(i + 1 < n && suffix[i + 1].first == 0){
                    flag = true;
                    i++;
                }
                else if(i + 1 == n){
                    res++;
                    i++;
                }
            }
            else{
                i++;
            }
            
        }
        return res;
    }
};