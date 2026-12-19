class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp;
        for(int i=0;i<words.size();i++){
            if(s==temp){
                return true;
            }
            temp+=words[i];
        }
        return temp==s?true:false;
    }
};