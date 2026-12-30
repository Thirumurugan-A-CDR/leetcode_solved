class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> mp;
        for(auto it:arr)
        {
            mp[it]++;
        }
        int kk=1;
        for(int i=0;i<arr.size();i++)
        {
           if(mp[arr[i]]==1 && kk==k)
           {
             return arr[i];
           }
           else if(mp[arr[i]]==1 && kk!=k)
           {
            kk++;
           }

        }
        return "";
    }
};