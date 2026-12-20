class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long sumMin=0,sumMax=0;
        stack<int>st;

        for(int i=0;i<=n;i++) {
            while(!st.empty() && (i==n || nums[st.top()]>nums[i])) {
                int mid=st.top();
                st.pop();
                int left=st.empty()? mid+1:mid-st.top();
                int right=i-mid;
                sumMin+=(long long)nums[mid]*left*right;
            }
            st.push(i);
        }

        while(!st.empty()) st.pop();

        for(int i=0; i<=n; i++) {
            while(!st.empty() && (i==n || nums[st.top()]<nums[i])) {
                int mid=st.top();
                st.pop();
                int left=st.empty()? mid+1:mid-st.top();
                int right=i-mid;
                sumMax+=(long long)nums[mid]*left*right;
            }
            st.push(i);
        }

        return sumMax-sumMin;
    }
};
