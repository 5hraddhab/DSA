class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int n=piles.size();
        int ans=0;
        int high=*max_element(piles.begin(),piles.end());
        while(low<=high)
        {
            int k=low+(high-low)/2;
            long long result=0;
            for(int i=0;i<n;i++)
            {
               result+=(piles[i]+k-1)/k;
            }
            if(result<=h)
            {
                ans=k;
                high=k-1;
            }
            else
            {
                low=k+1;
            }

        }
        return ans;
    }
};