class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int n=nums.size();
        int high=0;
        int ans=0;
        for(int i=0;i<n;i++)
        {
            high+=nums[i];
        }
        int low=*max_element(nums.begin(),nums.end());
       
        while(low<=high)
        {
            int mid=low+(high-low)/2;
             int sum=0;
        int grp=1;
            for(int i=0;i<n;i++)
            {
            if(sum+nums[i]>mid)
            {
             grp++;
             sum=nums[i];     

            }
            else
            {
            sum+=nums[i];
            }
            }
            if(grp<=k)
            {
                ans=mid;
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
        }
        return ans;

    }
};