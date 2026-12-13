class Solution {
  public:
    vector<int> findUnion(vector<int> &nums1, vector<int> &nums2) {
        // code here
        int m = nums1.size(), n = nums2.size();
        int i = 0, j = 0;
        vector<int>temp;
        while(i<m && j<n){
            if(nums1[i]<=nums2[j]){
                if(temp.empty() || temp.back()!=nums1[i]){
                    temp.push_back(nums1[i]);
                }
                i++;
            }
            else{
                if(temp.empty() || temp.back()!=nums2[j]){
                    temp.push_back(nums2[j]);
                }
                j++;
            }
        }
        while(i<m){
            if(temp.back() != nums1[i]){
                temp.push_back(nums1[i]);
            }
            i++;
        }
        while(j<n){
            if(temp.back() != nums2[j]){
                temp.push_back(nums2[j]);
            }
            j++;
        }
    return temp;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna