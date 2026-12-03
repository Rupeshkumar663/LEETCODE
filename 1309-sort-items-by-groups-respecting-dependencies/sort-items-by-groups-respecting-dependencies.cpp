
class Solution {
public:
    vector<int> Topology(vector<vector<int>>& adj,int n){
        vector<int>indegree(n,0);
        for(int i=0;i<n;i++){
            for(auto x:adj[i]){
                indegree[x]++;
            }
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<int>result;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            result.push_back(node);
            for(auto x:adj[node]){
                indegree[x]--;
                if(indegree[x]==0){
                    q.push(x);
                }
            }
        }
        if(result.size()!=n)
         return {};
        return result;
    }

    vector<int> sortItems(int n,int m,vector<int>& group,vector<vector<int>>& beforeItems){
        for(int i=0;i<n;i++){
            if(group[i]==-1){
                group[i]=m;
                m++;
            }
        }
        vector<vector<int>>adj(n);
        vector<vector<int>>adj2(m);
        for(int i=0;i<n;i++){
            for(auto x:beforeItems[i]){
                adj[x].push_back(i);
                if(group[x]!=group[i]){
                    adj2[group[x]].push_back(group[i]);
                }
            }
        }
        vector<int>v1=Topology(adj,n);
        vector<int>v2=Topology(adj2,m);

        if(v1.empty() || v2.empty())
         return {};
        vector<vector<int>> temp(m);
        for(auto x:v1){
            temp[group[x]].push_back(x);
        }
        vector<int>result;
        for(auto x:v2){
            for(auto y:temp[x]){
                result.push_back(y);
            }
        }
        return result;
    }
};
