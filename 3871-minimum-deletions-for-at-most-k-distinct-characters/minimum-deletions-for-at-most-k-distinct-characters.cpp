//Time Compleixty: O(nlogn)
//Space Complexity: O(n)
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        for(char ch:s){
            freq[ch-'a']++;
        }
        sort(freq.begin(),freq.end());
        int distinct=0;
        for(int i=0;i<26;i++) {
            if(freq[i]>0)
              distinct++;
        }
        int result=0;
        for(int i=0;i<26-k;i++){
            result+=freq[i];
        }
        return result;
    }
};
