class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int> s;
        for(int i=0;i<nums.size();i++)
        {
            s[nums[i]]=i;
        }
        for(auto it:operations)
        {
            auto it1=s.find(it[0]);
            int pos=it1->second;
            s.erase(it1);
            s[it[1]]=pos;
        }
        for(auto& [key,value]:s)
        {
          int val=key;
          int pos=value;
          nums[pos]=val;
        }
        return nums;
    }
};