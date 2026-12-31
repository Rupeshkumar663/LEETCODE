class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            mp[u]++;
            mp[v]++;
        }
        int result=0;
        int curr=0;
        for(auto &m:mp){
            if(curr<m.second){
                result=m.first;
                curr=m.second;
            }
        }
        return result;
    }
};