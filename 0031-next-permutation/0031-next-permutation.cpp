class Solution {
public:
    void nextPermutation(vector<int>& nums) {
       int index=-1;
       int last_before_pos=nums.size()-2;
       for(int i=nums.size()-1;i>0;i--)
       {
        if(nums[i]>nums[last_before_pos])
        {
            index=last_before_pos;
            break;
        }
        last_before_pos--;
       }

       if(index!=-1){
       for(int i=nums.size()-1;i>index;i--)
       {
          if(nums[i]>nums[index])
          {
            swap(nums[i],nums[index]);
            break;
          }
       }
       }
       reverse(nums.begin()+index+1,nums.end());
       
    }
};