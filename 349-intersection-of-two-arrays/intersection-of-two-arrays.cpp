class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        vector<int>intersection;
        unordered_set<int>st;
        st.insert(nums1.begin(),nums1.end());
        for(auto it:nums2)
        {
            if(st.find(it)!=st.end())
            {
                intersection.push_back(it);
                st.erase(it);
            }
        }
        return intersection;
    }
};