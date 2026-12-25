class Solution {
public:
    string decodeString(string s) {
        stack<string> st;
        stack<int> num;
        string temp="";
        int number=0;
        for(auto it:s)
        {
            char ch=it;


            if(isdigit(ch))
            {
               number=number*10+(ch-'0');
            }

            else if(it=='[')
            {
                st.push(temp);
                num.push(number);
 
               temp="";
               number=0;

            }
            else if(it==']')
            {
                string prev=st.top();
                st.pop();
                int mulnumber=num.top();
                num.pop();

                for(int i=0;i<mulnumber;i++)
                {
                    prev+=temp;
                }
                temp=prev;
            }

            else
            {
                temp+=ch;
            }
        }
            return temp;
    }
};