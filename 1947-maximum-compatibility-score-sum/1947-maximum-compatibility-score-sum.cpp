class Solution {
public:
    int n,m;
    vector<vector<int>>dp;
    int rec(int i, int mask, vector<vector<int>>& students, vector<vector<int>>& mentors){
        if(i >= n)
        return 0;
        if(dp[i][mask] != -1)
        return dp[i][mask];
        int ans = 0;
        for(int j = 0; j < n ; j++){
            if(!(mask & (1 << j))){
                int newMask = mask | (1 << j);
                int score = 0;
                for(int k = 0; k < m ; k++){
                    if(students[i][k] == mentors[j][k])
                    score++;
                }
                ans = max(ans, score + rec(i + 1, newMask, students, mentors));
            }
        }
        return dp[i][mask] = ans;
    }
    int maxCompatibilitySum(vector<vector<int>>& students, vector<vector<int>>& mentors) {
    n = students.size();
    m = students[0].size();
    dp.resize(n, vector<int> (1 << 8, -1));
    return rec(0, 0, students, mentors);

    }
};