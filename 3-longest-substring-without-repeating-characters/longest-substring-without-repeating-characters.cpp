/*//Time Complexity:O(n)*O(k)=O(n)
//Space Complexity: O(n)
//Sliding Window Approach-------------------
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      unordered_set<char>ss;
       int result=0;
       int i=0;
       for(int j=0;j<s.length();j++){//Time Complexity: O(n)
        while(ss.count(s[j])){//Time Complexity: O(k)
            ss.erase(s[i]);
            i++;
        }
          ss.insert(s[j]);
          result=max(result,j-i+1);
       }
       return result;
    }
};*/


//Time Complexity: O(n)
//Space Complexity: O(n)
//Optimal Sliding Window Approach-------------------
/*class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
      unordered_map<char,int>m;
      int i=0,j=0;
      int count=0;
      while(j<n){
          if(m.find(s[j])!=m.end()){
            if(m[s[j]]>=i){
               i=m[s[j]]+1;
               m[s[j]]=j;
             }
          }
          m[s[j]]=j;
          count=max(count,j-i+1);
          j++;
      }
      return count;
    }
};

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      int n=s.size();
      unordered_map<char,int>ss;
      int maxi=0;
      int i=0;
      int j=0;
      while(j<n){
       if(ss.find(s[j])!=ss.end()){
            if(ss[s[j]]>=i){
                i=ss[s[j]]+1;
            }
        }
        ss[s[j]]=j;
        maxi=max(maxi,j-i+1);
        j++;
      }
      return maxi;
    }
};
*/
/*class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      unordered_set<char>ss;
       int result=0;
       int i=0;
       for(int j=0;j<s.length();j++){//Time Complexity: O(n)
        while(ss.count(s[j])){//Time Complexity: O(k)
            ss.erase(s[i]);
            i++;
        }
          ss.insert(s[j]);
          result=max(result,j-i+1);
       }
       return result;
    }
};*/

/*class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      int n=s.size();
      unordered_set<char>ss;
      int result=0;
      int j=0;
      for(int i=0;i<n;i++){
        if(ss.find(s[i])!=ss.end()){
           while(s[i]!=s[j]){
            ss.erase(s[j]);
            j++;
           }
           ss.erase(s[j]);
            j++;
        }
        ss.insert(s[i]);
         result=max((int)ss.size(),result);
      }
       return result;
    }
};

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      int n=s.size();
      unordered_set<char>ss;
      int maxi=0;
      int i=0,j=0;
      while(i<n){
        if(ss.find(s[i])!=ss.end()){
            while(s[i]!=s[j]){
                ss.erase(s[j]);
                j++;
            }
            ss.erase(s[j]);
             j++;
        }
        ss.insert(s[i]);
        maxi=max(maxi,(int)ss.size());
        i++;
      }
      return maxi;
    }
};

*/

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      int n=s.size();
      unordered_set<char>ss;
      int result=0;
      int i=0,j=0;
      while(j<n){
        if(ss.find(s[j])!=ss.end()){
            break;
        }
        ss.insert(s[j]);
        j++;
      }
      result=max(result,j-i);
      while(j<n){
         while(ss.find(s[j])!=ss.end()){
            ss.erase(s[i]);
            i++;
         }
         ss.insert(s[j]);
        result=max(result,(int)ss.size());
        j++;
      }
      return result;
    }
};