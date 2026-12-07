class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int cnt=0;
        int mcnt=0;
        if(n==1 && hamsters[0]=='H')return -1;
        if(n>=2 && ((hamsters[0]=='H'&& hamsters[1]=='H')||hamsters[n-1]=='H' && hamsters[n-2]=='H'))return -1;

        if(n==2 && hamsters[1]=='H' && hamsters[0]=='.')return 1;
        for(int i=0;i<n;i++)
        {
            if(hamsters[i]=='H')
            {
                cnt++;
                mcnt=max(cnt,mcnt);
            }
            else
            {
                cnt=0;
            }
        }
        if(mcnt>=3)return -1;
        int ans=0;
        if(n>=2 && hamsters[0]=='H' && hamsters[1]=='.')
        {
            hamsters[1]='x';
            ans++;
        }
        for(int i=1;i<n-1;i++)
        {
            if(hamsters[i]=='H')
            {
               if(hamsters[i+1]=='.' && (hamsters[i-1]=='.'||hamsters[i-1]=='H'))
               {
                hamsters[i+1]='x';
                ans++;
               }
               else if(hamsters[i+1]=='H' && hamsters[i-1]=='.')
               {
                hamsters[i-1]=='x';
               ans++;
            }}
        }
        if(n>=2 && hamsters[n-1]=='H'&& hamsters[n-2]=='.')ans++;
        return ans;
    }
};