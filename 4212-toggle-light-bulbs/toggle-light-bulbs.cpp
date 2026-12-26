class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        if(bulbs.empty())
            return {};
        unordered_set<int>ss;
        for(int x:bulbs) {
            if(ss.count(x))
                ss.erase(x);
            else
                ss.insert(x);
        }
        vector<int>result(ss.begin(),ss.end());
        sort(result.begin(),result.end());
        return result;
    }
};
