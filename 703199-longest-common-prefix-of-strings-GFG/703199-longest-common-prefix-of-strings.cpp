
class Solution {
public:
    string longestCommonPrefix(vector<string> arr) {

        if(arr.empty()) return "-1";

        string ans = arr[0];

        for(int i = 0; i < ans.size(); i++) {

            char ch = ans[i];

            for(int j = 1; j < arr.size(); j++) {

                if(i >= arr[j].size() || arr[j][i] != ch) {
                    return ans.substr(0, i);
                }
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna