class Solution {
public:
    int jump(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,-1);
        dp[0]=0;
        for(int i=0;i<n;i++)
        {
            int steps=nums[i];
            int j=i+1;
            while(steps!=0 && j<n)
            {
                if(dp[j]==-1)
                {
                    dp[j]=dp[i]+1;
                }
                else {
                    dp[j]=min(dp[j],dp[i]+1);
                }
                j++;
                steps--;
            }
            if(j==n)break;
        }
        return dp[n-1];
    }
};