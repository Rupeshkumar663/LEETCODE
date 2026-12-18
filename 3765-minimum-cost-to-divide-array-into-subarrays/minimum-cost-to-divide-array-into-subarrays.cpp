class Solution {
public:
    struct Line {
        long long m,b;
        long long query(long long x) {
            return m*x+b;
        }
    };

    bool bad(Line a,Line b,Line c) {
        return (__int128)(b.b-a.b)*(b.m-c.m)>=(__int128)(c.b-b.b)*(a.m-b.m);
    }

    long long minimumCost(vector<int>& nums,vector<int>& cost,int k) {
        int n=nums.size();
        vector<long long>p(n+1,0),c(n+1,0);
        for(int i=0;i<n;i++){
            p[i+1]=p[i]+nums[i];
            c[i+1]=c[i]+cost[i];
        }
        const long long INF=LLONG_MAX/4;
        vector<long long>prev(n+1,INF),curr(n+1,INF);
        prev[0]=0;
        long long result=INF;
        for(int t=1;t<=n;t++){
            fill(curr.begin(),curr.end(),INF);
            deque<Line>dq;
            for(int i=t;i<=n;i++){
                int j=i-1;
                if(prev[j]!=INF){
                    Line nl={-c[j],prev[j]};
                    while(dq.size()>=2 && bad(dq[dq.size()-2],dq.back(),nl)){
                        dq.pop_back();
                    }
                    dq.push_back(nl);
                }
                long long x=p[i]+1LL*k*t;
                while(dq.size()>=2 && dq[0].query(x)>=dq[1].query(x)){
                    dq.pop_front();
                }
                if(!dq.empty()){
                    curr[i]=p[i]*c[i]+1LL*k*t*c[i]+dq.front().query(x);
                }
            }
            result=min(result,curr[n]);
            prev=curr;
        }
        return result;
    }
};