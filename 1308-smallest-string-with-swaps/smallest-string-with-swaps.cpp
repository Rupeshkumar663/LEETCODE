
class Solution {
public:
    vector<int>Parent,ss;
    int Find(int x){
        if(Parent[x]==x)
         return x;
        return Parent[x]=Find(Parent[x]);
    }
    void unite(int a,int b){
        a=Find(a);
        b=Find(b);
        if(a==b) 
          return;
        if(ss[a]<ss[b])
         swap(a,b);
        Parent[b]=a;
      ss[a]+ss[b];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs){
        int n=s.size();
        Parent.resize(n);
        ss.assign(n,1);
        for(int i=0;i<n;i++) 
           Parent[i]=i;
        for(auto &p:pairs){
            unite(p[0],p[1]);
        }
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<n;i++){
            mp[Find(i)].push_back(i);
        }
        for(auto &it:mp){
            vector<int>&v=it.second;
            string temp="";
            for(int idx:v) 
              temp+=s[idx];
            sort(v.begin(),v.end());
            sort(temp.begin(),temp.end());
            for(int i=0;i<v.size();i++){
                s[v[i]]=temp[i];
            }
        }
        return s;
    }
};
