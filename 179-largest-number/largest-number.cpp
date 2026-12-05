class Solution {
public:
    string largestNumber(vector<int>& nums) {
        int n = nums.size();

        // Step 1: Convert integers into strings
        vector<string> arr;

        for (int x : nums) {
            arr.push_back(to_string(x));
        }

        // Step 2: Bubble Sort with custom condition
        for (int i = 0; i < n - 1; i++) {

            for (int j = 0; j < n - i - 1; j++) {

                string a = arr[j];
                string b = arr[j + 1];

                if (a + b < b + a) {
                    swap(arr[j], arr[j + 1]);
                }
            }
        }

        // Step 3: Handle zeroes
        if (arr[0] == "0") {
            return "0";
        }

        // Step 4: Concatenate
        string ans = "";

        for (string s : arr) {
            ans += s;
        }

        return ans;
    
    }
};