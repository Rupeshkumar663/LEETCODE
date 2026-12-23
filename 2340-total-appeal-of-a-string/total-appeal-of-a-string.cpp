
class Solution {
public:
    long long appealSum(string s){
        int n=s.size();
        vector<int>temp(26,-1);
        long long result=0;
        for(int i=0;i<n;i++){
            int index=s[i]-'a';
            result +=1LL*(i-temp[index])*(n-i);
            temp[index]=i;
        }
        return result;
    }
};
