class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        int low = 1;
        int ans = 0;
        int high = *max_element(bloomDay.begin(), bloomDay.end());
        if (1ll *m * k > n) {
            return -1;
        }

        while (low <= high) {
            int minDay = low + (high - low) / 2;
            int count = 0;
            int bouquets = 0;
            for (int i = 0; i < n; i++) {
                if (bloomDay[i] <= minDay) {
                    count++;
                    if (count == k) {
                        bouquets++;
                        count = 0;
                    }
                } else {
                    count = 0;
                }
            }
            if (bouquets >= m) {
                ans = minDay;
                high = minDay - 1;
            } else {
                low = minDay + 1;
            }
        }
        return ans;
    }
};