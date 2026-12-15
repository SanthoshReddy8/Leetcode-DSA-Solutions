class Solution {
  public:
    int longestConsecutive(vector<int>& arr) {
        // code here
        int n = arr.size();
        if(n==0) return 0;
        sort(arr.begin(),arr.end());
        int longest = 1;
        int lastSmallest = INT_MIN;
        int cntCurr = 0;
        for(int i=0;i<n;i++){
            if(arr[i] - 1 == lastSmallest){
                cntCurr++;
                lastSmallest = arr[i];
            }
            else if(arr[i] != lastSmallest){
                cntCurr = 1;
                lastSmallest = arr[i];
            }
            longest = max(longest, cntCurr);
        }
        return longest;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna