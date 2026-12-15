class Solution {
public:
    long subarrayXor(vector<int> &arr, int k) {

        unordered_map<int, long> mp;

        mp[0] = 1;

        int prefixXor = 0;
        long count = 0;

        for(int i = 0; i < arr.size(); i++) {

            prefixXor ^= arr[i];

            int remaining = prefixXor ^ k;

            if(mp.find(remaining) != mp.end()) {
                count += mp[remaining];
            }

            mp[prefixXor]++;
        }

        return count;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna