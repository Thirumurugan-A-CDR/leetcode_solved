class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> lights(101);
        for(int i=1;i<=100;i++)
        {
            lights[i]=false;
        }
        vector<int> ans;
        for(auto it:bulbs)
        {
            lights[it]=!lights[it];
        }
        for(int i=1;i<=100;i++)
        {
            if(lights[i]==true)
            {
                ans.push_back(i);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};