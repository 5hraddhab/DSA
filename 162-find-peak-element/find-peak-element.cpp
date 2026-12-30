class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n=nums.size();
        for(int i=1;i<n;i++)
        {
            if(nums[i]>nums[(i+1)%n] && nums[i]>nums[(i-1)%n])
            {
                return i;
            }
        }
        return 0;
    }
};