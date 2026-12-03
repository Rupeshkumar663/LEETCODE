/*//Time Complexity: O(n)
//Space Complexity: O(n)
//Bottom-Up Approach--------------
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<int>nums(n);
        nums[n-1]=0;
        int large=prices[n-1];
        for(int i=n-2;i>=0;i--){
            if(prices[i]>large){
               nums[i]=0;
               large=prices[i];
            }else{
              nums[i]=large-prices[i];
            }
        }
        return *max_element(nums.begin(),nums.end());
    }
};*/

/*
//Time Complexity: O(n*n)
//Space Complexity: O(1)
class Solution {
public:
    int maxProfit(vector<int>& prices) {
      int n=prices.size();
      int profit=0;
      for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            profit=max(profit,prices[j]-prices[i]);
        }
      } 
      return profit;
    }
};


//Time Complexity: O(n*n)
//Space Complexity: O(1)
class Solution {
public:
    int maxProfit(vector<int>& prices) {
      int n=prices.size();
      int profit=0;
      int prev=prices[n-1];
      for(int i=n-2;i>=0;i--){
            profit=max(profit,prev-prices[i]);
            if(prices[i]>prev)
              prev=prices[i];
      } 
      return profit;
    }
};
*/

/*class Solution {
public:
    int maxProfit(vector<int>& prices) {
      int maxi_profit=0;
      for(int i=0;i<prices.size();i++){
         int curr=0;
         for(int j=prices.size()-1;j>i;j--){
            curr=max(curr,prices[j]-prices[i]);
         }
         maxi_profit=max(maxi_profit,curr);
      }
      return maxi_profit;
    }
};

class Solution {
public:
    int maxProfit(vector<int>& prices) {
      int maxi_profit=0;
      for(int i=0;i<prices.size();i++){
         int maxi=*max_element(prices.begin()+i,prices.end());
          maxi_profit=max(maxi_profit,maxi-prices[i]);
      }
      return maxi_profit;
    }
};

*/

class Solution {
public:
    int maxProfit(vector<int>& prices) {
       int n=prices.size();
       int maxi_profit=0;
       vector<int>nums(n);
       nums[n-1]=prices[n-1];
       int curr=prices[n-1];
       for(int i=n-2;i>=0;i--){
            if(prices[i]>curr){
                nums[i]=prices[i];
                curr=prices[i];
            }else{
                nums[i]=curr;
            }
       }
       for(int i=0;i<n;i++){
        maxi_profit=max(maxi_profit,nums[i]-prices[i]);
       }
       return maxi_profit;
    }
};