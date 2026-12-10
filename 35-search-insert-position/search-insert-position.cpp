class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n=nums.size();
        int result=INT_MAX;
        int l=0;
        int r=n-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(nums[mid]>=target){
                result=mid;
                r=mid-1;
            }else{
                l=mid+1;
            }
        }
        return result==INT_MAX?n:result;
      }
};