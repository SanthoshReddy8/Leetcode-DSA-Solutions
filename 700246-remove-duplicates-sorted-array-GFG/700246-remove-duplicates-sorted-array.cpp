class Solution {
  public:
    vector<int> removeDuplicates(vector<int> &arr) {
        // code here
        int n = arr.size();
        int j = 0;
        for(int i=0;i<n;++i){
            if(arr[i]!=arr[j]){
                j++;
                arr[j] = arr[i];
            }
        }
        return vector<int>(arr.begin(), arr.begin()+j+1);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna