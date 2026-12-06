
class Solution {
public:
    unordered_map<int,vector<int>>Adj;
    vector<vector<int>>result;
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs){
        int n=pairs.size();
        unordered_map<int,int>in,out;
        Adj.clear();
        result.clear();
        for(int i=0;i<n;i++){
            int x=pairs[i][0];
            int y=pairs[i][1];
            Adj[x].push_back(y);
            out[x]++;
            in[y]++;
        }
        int start=pairs[0][0];
        for(auto it:out){
            if(it.second-in[it.first]==1){
                start=it.first;
                break;
            }
        }
        vector<int>st,path;
        st.push_back(start);
        while(!st.empty()){
            int root=st.back();
            if(!Adj[root].empty()){
                int Next=Adj[root].back();
                Adj[root].pop_back();
                st.push_back(Next);
            }
            else{
                path.push_back(root);
                st.pop_back();
            }
        }
        reverse(path.begin(),path.end());
        for(int i=1;i<path.size();i++){
            result.push_back({path[i-1],path[i]});
        }
        return result;
    }
};
