
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>>mp;
        for(auto &mapping:mappings){
            mp[mapping[0]].insert(mapping[1]);
        }
        int n=s.size();
        int m=sub.size();
        for(int i=0;i<=n-m;i++){
            int j=0;
            for(;j<m;j++){
                if(s[i+j]==sub[j])
                   continue;
                if(mp[sub[j]].find(s[i+j])==mp[sub[j]].end()){
                    break;
                }
            }
            if(j==m) 
             return true;
        }
        return false;
    }
};
