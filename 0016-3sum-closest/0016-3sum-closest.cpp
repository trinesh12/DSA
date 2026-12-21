class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n=nums.size();
        int ans=INT_MAX;
        sort(nums.begin(),nums.end());

        int diff=INT_MAX;

        for(int i=0;i<n;i++)
        {
            int a=nums[i];
            

            int left=0,right=n-1;

            while(left<right)
            {
                if(left==i)
                {left++;
                    continue;
                }
                if(right==i)
                {right--;
                continue;
                }
                int total=a+nums[left]+nums[right];

                if(total>target)right--;
                else{
                    left++;
                }
                int ldiff=abs(target-total);

                if(diff>ldiff)
                {
                    diff=ldiff;
                    ans=total;
                }





            }

            

        }
        return ans;

        
    }
};