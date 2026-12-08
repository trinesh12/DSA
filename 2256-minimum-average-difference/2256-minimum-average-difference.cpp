class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pf(n);
        pf[0]=nums[0];
        for(int i=1;i<n;i++){
            pf[i]=pf[i-1]+nums[i];
        }
        int minId;
        int minavg=INT_MAX;
        int ab;
        for(int i=0;i<n;i++)
        {
            int left=(pf[i]/(i+1));
            int right;
            if(i==n-1)right=0;
            else
            right=((pf[n-1]-pf[i])/(n-i-1));

            int avg=abs(left-right);
           if(minavg>avg)
           {
            minavg=avg;
            minId=i;
           }

        }
        return minId;

    }
};