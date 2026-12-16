class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        // code here
        int n = arr.size();
        int maxLen = 0;
        vector<int>prefixSum(n,0);
        for(int i=1; i<n; i++){
            prefixSum[0] = arr[0];
            prefixSum[i] = prefixSum[i-1] + arr[i];
        }
        unordered_map<int,int>mp;
        for(int j=0; j<n; j++){
            if(prefixSum[j] == k){
                maxLen = max(maxLen, j+1);
            }
            int val = prefixSum[j] - k;
            if(mp.find(val) != mp.end()){
                maxLen = max(maxLen, j-mp[val]);
            }
            if (mp.find(prefixSum[j]) == mp.end()) {
                mp[prefixSum[j]] = j;
            }
        }
        return maxLen;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna