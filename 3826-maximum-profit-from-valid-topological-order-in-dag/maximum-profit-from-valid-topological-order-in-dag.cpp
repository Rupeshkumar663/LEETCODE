
class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int N=1<<n;
        vector<int>temp(n,0);
        for(auto &e:edges){
            temp[e[1]]|=(1<<e[0]);
        }
        vector<long long>dp(N,LLONG_MIN);
        dp[0]=0;
        for(int k=0;k<N;k++) {
            if(dp[k]==LLONG_MIN) continue;
            int pos=__builtin_popcount((unsigned)k)+1;
            for(int i=0;i<n;i++) {
                if(k&(1<<i))
                 continue;
                if((temp[i]&k)==temp[i]) {
                    int x=k|(1<<i);
                    dp[x]=max(dp[x],dp[k]+1LL*score[i]*pos);
                }
            }
        }
        return (int)dp[N-1];
    }
};
