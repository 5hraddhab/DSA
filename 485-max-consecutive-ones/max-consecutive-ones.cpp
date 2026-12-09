class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int maxons=0;
        int maxones=0;
        for(int i=0;i<n;i++)
        { 
           if(nums[i]==1)
           {
             maxones+=1;
           }
           else
           {
            maxones=0;
           }
           maxons=max(maxones,maxons);
          
        }
        return maxons;
    }
};