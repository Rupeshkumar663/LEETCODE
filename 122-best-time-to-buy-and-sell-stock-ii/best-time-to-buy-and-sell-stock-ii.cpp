
class Solution {
public:
    int n;
    int dp[30001][2];
    int Solve(int i,int buy,vector<int>&prices){
        if(i==n){
            return 0;
        }
        if(dp[i][buy]!=-1){
            return dp[i][buy];
        }
        int take=0;
        if(buy==0){
            take=-prices[i]+Solve(i+1,1,prices);
        }
        else{
            take=prices[i]+Solve(i+1,0,prices);
        }
        int skip=Solve(i+1,buy,prices);
        return dp[i][buy]=max(take,skip);
    }
    int maxProfit(vector<int>& prices){
        n=prices.size();
        memset(dp,-1,sizeof(dp));
        return Solve(0,0,prices);
    }
};
