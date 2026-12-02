class Solution {
public:
    vector<string> getFolderNames(vector<string>& names) {
      vector<string>res;
      unordered_map<string,int>mp;
      for(string s: names){
        if(mp.find(s) == mp.end()){
            mp[s] = 1;
            res.push_back(s);
        }
        else{
            int i = mp[s];
            while(true){
                string temp = s;
                temp += '(';
                temp += to_string(i);
                temp += ')';
                if(mp.find(temp) == mp.end()){
                    mp[s] = i + 1;
                    res.push_back(temp);
                    mp[temp] = 1;
                    break;
                }
                i++;
            }
        }
      }  
      return res;
    }
};