class Solution {
public:
    void reverseString(vector<char>& s) {
        int n = s.size();
        int i=0, j=n-1;
        while(i<j){
            swap(s[i], s[j]);
            i++;
            j--;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna