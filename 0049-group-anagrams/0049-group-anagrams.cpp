class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        if (strs.empty()) return ans;

        set<map<string, int>> dupli;
        string temp1 = strs[0];
        sort(temp1.begin(), temp1.end());

        int group = 0;
        map<string, int> mp;
        mp[temp1] = group;
        dupli.insert(mp);

        vector<int> grouparray(strs.size());
        grouparray[0] = 0;

        for (int i = 1; i < strs.size(); i++) {
            string temp = strs[i];
            sort(temp.begin(), temp.end());

            map<string, int> mp1;
            mp1[temp] = 0; // Lookup key only; ignore mapped value during search
            auto it = dupli.lower_bound(mp1);

            if (it != dupli.end() && it->begin()->first == temp) {
                grouparray[i] = it->begin()->second;
            } else {
                group++;
                grouparray[i] = group;
                mp1[temp] = group;
                dupli.insert(mp1);
            }
        }

        ans.resize(group + 1);
        for (int i = 0; i < strs.size(); i++) {
            int pos = grouparray[i];
            ans[pos].push_back(strs[i]);
        }

        return ans;
    }
};