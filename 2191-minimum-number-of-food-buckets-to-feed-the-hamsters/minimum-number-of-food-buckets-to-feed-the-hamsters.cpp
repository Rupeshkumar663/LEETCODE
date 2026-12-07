//Time Complexity: O(n)
//By Greedy Approach--------------------------------
class Solution {
public:
    int minimumBuckets(string hamsters) {
      int n=hamsters.size();
      int result=0;
      for(int i=0;i<n;i++){
        if(hamsters[i]=='H'){
            if(i-1>=0 && hamsters[i-1]=='B'){
                continue;
            }else if(i+1<n && hamsters[i+1]=='.'){
                result++;
                hamsters[i+1]='B';
            }else if(i-1>=0 && hamsters[i-1]=='.'){
                result++;
                hamsters[i-1]='B';
            }else{
                return -1;
            }
        }
      }
      return result;
    }
};