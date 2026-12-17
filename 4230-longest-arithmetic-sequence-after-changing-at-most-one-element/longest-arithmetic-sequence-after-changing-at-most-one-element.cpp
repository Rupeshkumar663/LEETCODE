
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int>Left(n,1),Right(n,1);
        for(int i=1;i<n;i++){
            if(i>=2 && nums[i]-nums[i-1]==nums[i-1]-nums[i-2])
                Left[i]=Left[i-1]+1;
            else
                Left[i]=2;
        }
        for(int i=n-2;i>=0;i--){
            if(i+2<n && nums[i+1]-nums[i]==nums[i+2]-nums[i+1])
                Right[i]=Right[i+1]+1;
            else
                Right[i]=2;
        }
        int result=2;
        for(int i=0;i<n;i++){
            result=max(result,Left[i]);
            result=max(result,Right[i]);
            if(i>0 && i+1<n){
                int sum=nums[i-1]+nums[i+1];
                if(sum%2==0){
                    int d=sum/2-nums[i-1];
                    int l=1,r=1;
                    if(i>=2 && nums[i-1]-nums[i-2]==d)
                        l=Left[i-1];
                    if(i+2<n && nums[i+2]-nums[i+1]==d)
                        r=Right[i+1];
                    result=max(result,l+r+1);
                }
            }
            if(i>0)
                result=max(result,Left[i-1]+1);
            if(i+1<n)
                result=max(result,Right[i+1]+1);
        }
        return min(result,n);
    }
};
