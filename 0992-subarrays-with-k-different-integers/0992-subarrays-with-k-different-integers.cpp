class Solution {
public:
    int result(vector<int>& nums,int k)
    {
        int left=0;
        unordered_map<int,int> mp;
        int ans=0;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]++;

            while(mp.size()>k)
            {
                mp[nums[left]]--;
                if(mp[nums[left]]==0)
                {
                    mp.erase(nums[left]);
                }
            left++;
            }
            ans+=i-left+1;
    }
    return ans;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return result(nums,k)-result(nums,k-1);
    }
};