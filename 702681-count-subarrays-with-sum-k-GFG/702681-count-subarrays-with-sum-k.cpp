class Solution {
public:
    int subArraySum(vector<int>& arr, int k) {

        unordered_map<long long, int> mp;

        mp[0] = 1;

        long long prefixSum = 0;
        int count = 0;

        for(int i = 0; i < arr.size(); i++) {

            prefixSum += arr[i];

            int remaining = prefixSum - k;

            if(mp.find(remaining) != mp.end()) {
                count += mp[remaining];
            }

            mp[prefixSum]++;
        }

        return count;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna