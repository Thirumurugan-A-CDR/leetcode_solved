class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ss="";
        for(auto it:words)
        {
           ss+=it;
           if(ss==s) return true;
        }
        return false;
    }
};