class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
      int left=0;
      int right=0;
      set<vector<int>> dupli;
      vector<vector<int>> ans;
      sort(nums.begin(),nums.end());
      for(int i=0;i<nums.size();i++)
      {
        if(i > 0 && nums[i] == nums[i-1])
           continue;
         int currentpos=i;
         left=i+1;
         right=nums.size()-1;
         while(left<right)
         {
                if(nums[currentpos]+nums[left]+nums[right]==0)
                {
                    vector<int> temp;
                    temp.push_back(nums[currentpos]);
                    temp.push_back(nums[left]);
                    temp.push_back(nums[right]);
                    ans.push_back(temp);
                    left++;
                    right--;

                }
                else if(nums[currentpos]+nums[left]+nums[right]<0)
                {
                    left++;
                }
                else
                {
                    right--;
                }
             
            }
         }
      for(auto it:ans)
      {
        dupli.insert(it);
      }
      ans.clear();
      for(auto it:dupli)
      {
         
            ans.push_back(it);
      }
      return ans;
}  
};