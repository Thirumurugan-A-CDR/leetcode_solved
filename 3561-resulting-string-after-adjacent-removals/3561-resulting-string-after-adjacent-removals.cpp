class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        string temp;
        for(int i=0;i<s.length();i++)
        {
            if(st.empty())
            {
                st.push(s[i]);
            }
            else
            {
                if(abs(st.top()-s[i])==1 || s[i]=='z' && st.top()=='a' || st.top()=='z' && s[i]=='a')
                {
                    st.pop();

                }
                else
                {
                   st.push(s[i]);
                }
            }

        }
       while(!st.empty())
{
    temp.push_back(st.top());
    st.pop();
}

reverse(temp.begin(), temp.end());

return temp;
    }
};