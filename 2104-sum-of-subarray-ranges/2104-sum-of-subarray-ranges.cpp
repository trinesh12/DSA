class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            int mn=nums[i];
            int mx=nums[i];
            for(int j=i;j<n;j++)
            {
                mn=min(nums[j],mn);
                mx=max(nums[j],mx);
                ans+=abs(mn-mx);
            }
            
        }
        return ans;
    }
};