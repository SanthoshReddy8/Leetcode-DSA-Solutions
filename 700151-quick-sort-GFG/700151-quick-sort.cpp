class Solution {
  public:
    void quickSort(vector<int>& arr, int low, int high) {
        // code here
        if(low <= high){
            int pivIdx = partition(arr, low, high);
            quickSort(arr, low, pivIdx - 1);
            quickSort(arr, pivIdx + 1, high);
        }
    }

    int partition(vector<int>& arr, int low, int high) {
        // code here
        int idx = low - 1, pivot = arr[high];
        for(int j=low; j<high;j++){
            if(arr[j]<=pivot){
                idx++;
                swap(arr[j], arr[idx]);
            }
        }
        idx++;
        swap(arr[high], arr[idx]);
        return idx;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna