//Time Complexity: O(n*n*n)
//Space Complexity: O(1)
//Brute force Approach------------------
/*class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        long long result=LLONG_MIN;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                for(int k=j+1;k<n;k++){
                    long long a=nums[i];
                    long long b=nums[j];
                    long long c=nums[k];
                    long long replace=100000;
                    result=max(result,replace*b*c);
                    result=max(result,a*replace*c);
                    result=max(result,a*b*replace);
                    result=max(result,-replace*b*c);
                    result=max(result,a*(-replace)*c);
                    result=max(result,a*b*(-replace));
                }
            }
        }
        return result;
    }
};
*/

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        long long max_product=1LL*nums[0]*nums[1];
        long long min_product=1LL*nums[n-1]*nums[n-2];
        long long mid_product=1LL*nums[0]*nums[n-1];
        return max({abs(max_product),abs(min_product),abs(mid_product)})*100000*1LL;
    }
};

