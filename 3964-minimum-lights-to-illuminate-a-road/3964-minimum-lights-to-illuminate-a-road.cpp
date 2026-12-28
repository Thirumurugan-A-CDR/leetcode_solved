class Solution {
public:
    int minLights(vector<int>& lights) {
      

        int sum=0;
        int count=0;
        int ans=0;
        int n=lights.size();
        vector<int> diff(n+1,0);
        for(int i=0;i<lights.size();i++)
        {
            int val=lights[i];
            if(val>0)
            {
                int start=max(0,i-val);
                int end=min(n-1,i+val);
                diff[start]++;
                diff[end+1]--;
            }
        }

      
       for(int i=0;i<n;i++)
       {
           sum+=diff[i];
           if(sum==0)
           {
            count++;
           }
           else
           {
              ans+=(count+2)/3;
              count=0;
           }

       }

       ans+=(count+2)/3;
       return ans;
        
        
    }
};