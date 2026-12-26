class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n=nums.size();
        int low=1;
        int ans=0;
        int high=*max_element(nums.begin(),nums.end());
        while(low<=high)
        {
           int result=0;
            int divisor=low+(high-low)/2;
            for(int i=0;i<n;i++)
            {
             result += (nums[i] + divisor - 1) / divisor;
            }
            if(result<=threshold)
            {
                ans=divisor;
                high=divisor-1;
            }
            else
            {
                low=divisor+1;
            }


        }
        return ans;
    }
};