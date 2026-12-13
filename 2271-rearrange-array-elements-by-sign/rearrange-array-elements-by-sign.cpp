class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n=nums.size();
        int left=0;
        int right=1;
        vector<int>result(n,0);
        for(int i=0;i<n;i++)
        {
            if(nums[i]>0)
            {
                result[left]=nums[i];
                left+=2;
            }
            else
            {
                result[right]=nums[i];
                right+=2;
            }
        }
        return result;

    
    }
};