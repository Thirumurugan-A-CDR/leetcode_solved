class Solution {
public:
    int firstMatchingIndex(string s) {
        for(int i=0; i<s.length(); i++)
        {
            int value = s[i];

            int j = s.length()-i-1;

            if(value == s[j])
            {
                return i;
            }
        }
        return -1;
    }
};