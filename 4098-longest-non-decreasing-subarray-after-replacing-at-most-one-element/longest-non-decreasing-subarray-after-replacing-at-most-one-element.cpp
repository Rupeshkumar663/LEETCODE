class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n<=2)
         return n;
        vector<int>Left(n,1),Right(n,1);
        for(int i=1;i<n;i++){
            if(nums[i]>=nums[i-1]){
                Left[i]=Left[i-1]+1;
            }
        }
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                Right[i]=Right[i+1]+1;
            }
        }
        int result=INT_MIN;
        for(int i=0;i<n;i++){
            result=max(result,Left[i]);
            if(i>0){
                result=max(result,Left[i-1]+1);
            }
            if(i<n-1){
                result=max(result,Right[i+1]+1);
            }
            if(i>0 && i<n-1 && nums[i-1]<=nums[i+1]){
                result=max(result,Left[i-1]+1+Right[i+1]);
            }
        }
        return result;
    }
};