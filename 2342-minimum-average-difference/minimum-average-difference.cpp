//Time Complexity: O(n)
//Space Compelxity: O(n)
//Two Pointer Approach--------------------------
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
      int n=nums.size();
      vector<int>first_Avg(n); 
      vector<int>last_Avg(n);  
      long sum1=0,sum2=0;
      for(int i=0,j=n-1;i<n,j>=0;i++,j--){
           sum1+=(long long)nums[i];
           sum2+=(long long)nums[j];
           first_Avg[i]=sum1/(i+1);
           last_Avg[j]=sum2/(n-j);
      }
      int result=0;
      int mini_Avg=INT_MAX;
      for(int i=0;i<n;i++){
         if((i+1)<n && mini_Avg>abs(first_Avg[i]-last_Avg[i+1])){
            mini_Avg=abs(first_Avg[i]-last_Avg[i+1]);
            result=i;
         }
         if(i+1==n && mini_Avg>abs(first_Avg[i]-0)){
            mini_Avg=abs(first_Avg[i]-0);
            result=i;
         }
      }
      return result;
    }
};