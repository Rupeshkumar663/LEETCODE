//Time COmplexity: O(n)
//Space Complexity: O(n)
class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        stack<char>q;
        for(int i=0;i<n;i++){
            if(q.empty()){
               q.push(s[i]);
            } else if(abs((s[i]-'a')-(q.top()-'a'))==1 || abs((s[i]-'a')-(q.top()-'a'))==25){
                     q.pop();
            }else {
                q.push(s[i]);
            }
        }
        string result="";
        while(!q.empty()){
            char temp=q.top();
            q.pop();
            result.push_back(temp);
        }
        reverse(result.begin(),result.end());
      return result;
    }
};