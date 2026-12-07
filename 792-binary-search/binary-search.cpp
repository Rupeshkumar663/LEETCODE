//Time Complexity: O(logn)
//Space COmplexity: O(1)
//Optimal Solution by Binary Search Appproach------------
/*class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0;
        int r=nums.size()-1;
        while(l<=r){
            int mid=l+(r-l)/2;//it solve Interger overflow.if value of 'l' and 'r' will large
            if(nums[mid]==target)
                return mid;
            else if(nums[mid]<=target)
                l=mid+1;
            else
               r=mid-1;
            
        }
        return -1;
    }
};*/

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int l=0;
        int r=n-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(target==nums[mid]){
                return mid;
            } else if(target>nums[mid]){
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
      return -1;
    }
};