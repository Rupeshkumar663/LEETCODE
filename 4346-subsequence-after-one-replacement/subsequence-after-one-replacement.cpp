//Time Complexity: O(m+n)
//Space Complexity: O(1)
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(n>m) 
         return false;
        vector<int>prefix(n+1,m);
        vector<int>suffix(n+1,-1);
        prefix[0]=-1;
        suffix[n]=m;
        int i=0,j=0;
        while(i<n && j<m){
            if(s[i]==t[j]){
                prefix[i+1]=j;
                i++;
            }
            j++;
        }
        if(i==n) 
          return true;
        i=n-1;
        j=m-1;
        while(i>=0 && j>=0){
            if(s[i]==t[j]){
                suffix[i]=j;
                i--;
            }
            j--;
        }
        for(int k=0;k<n;k++){
            if(prefix[k]+1<suffix[k+1]){
                return true;
            }
        }
        return false;
    }
};
