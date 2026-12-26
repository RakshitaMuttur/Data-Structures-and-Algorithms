class Solution {
public:
    int bulbSwitch(int n) 
    {
        if(n==0 || n==1) return n;
        int c=0;
        for(long int i=1;i<=n;i++)
        {
            if(i*i<=n) c++;
        }
        return c;
    }
};