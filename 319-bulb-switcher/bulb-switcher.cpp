/*class Solution {
public:
    int bulbSwitch(int n) {
        vector<int>nums(n,1);
        for(int i=1;i<n;i++){
            if(i%2==1)
              nums[i]=0;
        }
        for(int i=3;i<=n;i++){
            for(int j=i-1;j<n;j+=i)
              nums[j]=nums[j]==1?0:1;
        }
        int result=0;
        for(int i=0;i<n;i++){
            if(nums[i])
              result++;
        }
      return result;
    }
};
*/

class Solution {
public:
    int bulbSwitch(int n){
       return sqrt(n)?sqrt(n):0;
    }
};
