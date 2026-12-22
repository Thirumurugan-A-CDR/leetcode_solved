class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mp;
        int ans=0;
        for(int i=0;i<s.length();i++)
        {
            mp[s[i]]++;
        }
        while(mp.size()>k)
        {
            auto it = min_element(mp.begin(), mp.end(),
           [](auto a, auto b)
       {
        return a.second < b.second;
       });
        ans+=it->second;
        mp.erase(it);
        }
       return ans;
    }
};