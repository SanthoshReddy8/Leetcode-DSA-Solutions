class Solution {
public:
    vector<int> intersection(vector<int> &arr1, vector<int> &arr2) {
        int m = arr1.size(), n = arr2.size();
        int i = 0, j = 0;
        vector<int> ans;

        while (i < m && j < n) {
            if (arr1[i] < arr2[j]) {
                i++;
            }
            else if (arr1[i] > arr2[j]) {
                j++;
            }
            else {
                if(ans.empty() || ans.back() != arr1[i])
                    ans.push_back(arr1[i]);
                i++;
                j++;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna