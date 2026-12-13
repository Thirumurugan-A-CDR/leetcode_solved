class Solution {
public:
    string replaceDigits(string s) {
        if(s.length()==1) return s;
        map<int,char> ss;
        char al='a';
        for(int i=1;i<=26;i++)
        {
           ss[i]=al;
           al++;
        }
        for(int i=0;i<s.length();i++)
        {
                if((i%2)!=0)
                {
                 int newpos=int((s[i-1]-'a')+1)+int(s[i]-'0');
                 s[i]=ss[newpos];
           
                }
        }
        return s;
    }
};