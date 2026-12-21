class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();

        vector<int>left(n);
        vector<int>right(n);
        left[0]=height[0];
        left[n-1]=height[n-1];
        right[0]=height[0];
        right[n-1]=height[n-1];

        for(int i=1;i<n-1;i++)
        {
            left[i]=max(left[i-1],height[i]);
            right[n-1-i]=max(height[n-1-i],right[n-i]);
        }

        int ans=0;

        for(int i=1;i<n;i++)
        {
            int h=min(left[i],right[i]);
            int water=h-height[i];
            if(h>0)ans+=water;
        }
        return ans;




    }
};