class Solution {
  public:
    vector<int> findUnion(vector<int>& a, vector<int>& b) {
        // code here
        int m = a.size(), n = b.size();
        vector<int>ans;
        int i=0, j=0;
        // sort(a.begin(), a.end());
        // sort(b.begin(), b.end());
        while(i<m && j<n){
            if(a[i]<=b[j]){
                if(ans.empty() || ans.back()!=a[i]){
                    ans.push_back(a[i]);
                }
                i++;
            }
            else{
                if(ans.empty() || ans.back()!=b[j]){
                    ans.push_back(b[j]);
                }
                j++;
            }
        }
        while(i<m){
            if(ans.empty() || ans.back()!=a[i]){
                ans.push_back(a[i]);
            }
            i++;
        }
        while(j<n){
            if(ans.empty() || ans.back()!=b[j]){
                ans.push_back(b[j]);
            }
            j++;
        }
        return ans;
    }
    
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna