//Time Complexity: O(m*n)
//Space Complexity: O(m*n)
//BFS Approach----------------------
class Solution {
public:
 vector<vector<int>>result;
 int m,n;
 vector<vector<int>>direction={{1,0},{0,1},{0,-1},{-1,0}};
 void BFS(int i,int j,vector<vector<int>>&land){
    queue<pair<int,int>>q;
    int r1=i;
    int c1=j;
    int r2;
    int c2;
    q.push({i,j});
    land[i][j]=0;
    while(!q.empty()){
        pair<int,int>temp=q.front();
        q.pop();
        r2=temp.first;
        c2=temp.second;
        for(auto dir:direction){
            int x=dir[0]+r2;
            int y=dir[1]+c2;
            if(x>=0 && y>=0 && x<m && y<n && land[x][y]==1){
                q.push({x,y});
                land[x][y]=0;
            }
        }
    }
    result.push_back({r1,c1,r2,c2});
 }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
      m=land.size();
      n=land[0].size();
      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(land[i][j]==1){
                BFS(i,j,land);
            }
        }
      }
      return result;
    }
};