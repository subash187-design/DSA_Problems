class Solution {
public:
    string resultingString(string s) {
        stack<int>st;
        string res = "";
        //cout<<s.size()<<endl;
        for(int i = 0; i < s.size();i++){
            if(!st.empty() && (s[st.top()] + 1  == s[i] || s[st.top()] - 1  == s[i])){
                st.pop();
            }
            else if(s[i] == 'z' && !st.empty() && s[st.top()] == 'a'){
                st.pop();
            }
            else if(s[i] == 'a' && !st.empty() && s[st.top()] == 'z'){
                st.pop();
            }
            else{
                //cout<<i<<endl;
                st.push(i);
            }
        }
        while(!st.empty()){
            int x = st.top();
            //cout<<x<<endl;
            res += s[x];
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};