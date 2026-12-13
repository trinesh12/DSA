class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        char ch;
    
        for(int i=0;i<n;i++)
        {
            if(i%2==0)
            {
                ch=s[i];
            }
            else
            s[i]=ch+s[i]-'0';
        }
        return s;
    }
};