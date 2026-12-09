class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        stack<int> st;
        int n = heights.size() - 1;
        vector<int> res(n + 1);
        for (int i = n; i >= 0; i--) {
            int cnt = 0;
            while (!st.empty() && heights[st.top()] < heights[i]) {
                st.pop();
                cnt++;
            }
            if (i == n)
                res[i] = 0;
            else if(!st.empty())
                res[i] = cnt + 1;
            else
                res[i] = cnt;
            st.push(i);
        }
        return res;
    }
};