class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10) return false;
        if(n==10) return true;
        bool s=true;
        int minusnumber=10;
        while(n>=0)
        {
                if((n-minusnumber)>=0)
                {
                    n=n-minusnumber;
                   
                }
                else
                {
                    return false;
                }
               
           
            minusnumber-=1;
                if((n-minusnumber)>=0)
                {
                    n=n-minusnumber;
                 
                }
                else
                {
                    return true;
                }
            minusnumber-=1;
        }
        return true;
    }
};