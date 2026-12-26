class Solution {
public:
    int binarysearch(int low, int high, vector<int>& nums, int target) {
        int n = nums.size();
        if(low>high)
        {
            return -1;
        }
            int mid = low + (high - low) / 2;
            if (nums[mid] == target) {
                return mid;
            }
            if (nums[low] <= nums[mid]) {
                if (target <= nums[mid] && target >= nums[low]) {
                    return binarysearch(low,mid-1,nums,target);
                }
                else
                {
                    return binarysearch(mid+1,high,nums,target);
                }
            }
            else
            {
                  if (target >= nums[mid] && target <= nums[high]) {
                    return binarysearch(mid+1,high,nums,target);
                }
                else
                {
                    return binarysearch(low,mid-1,nums,target);
                }

            }
        
    }
    int search(vector<int>& nums, int target) {
        return binarysearch(0,nums.size()-1,nums,target);
    }
};