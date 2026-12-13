class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int candidate = 0, cnt = 0;
        for(int i=0; i<n; i++){
            if(cnt == 0){
                candidate = nums[i];
            }
            if(candidate == nums[i]){
                cnt++;
            }
            else{
                cnt--;
            }
        }
        return candidate;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna