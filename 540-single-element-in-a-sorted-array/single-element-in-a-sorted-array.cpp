class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
     int n=nums.size();
     int xord=0;
     for(int i=0;i<n;i++)
     {
        xord^=nums[i];
     }
     return xord;
        
    }
};