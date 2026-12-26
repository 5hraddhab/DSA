class Solution {
public:
    int binarysearch(vector<int>& nums, int low, int high) {
        if (low == high) {
    return nums[low];
}
        int mid=low+(high-low)/2;
        if (nums[mid] > nums[high]) {
            return binarysearch(nums, mid + 1, high);
        } else {
            return binarysearch(nums,low,mid);
        }
    }

    int findMin(vector<int>& nums) {
        return binarysearch(nums, 0, nums.size() - 1);
    }
};