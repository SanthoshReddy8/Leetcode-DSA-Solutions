class Solution {
  public:
    void quickSort(vector<int>& arr, int low, int high) {
        if(low<high){
            int pivIdx = partition(arr,low,high);
            quickSort(arr,low,pivIdx-1);
            quickSort(arr,pivIdx+1,high);
        }        // code here
    }

    int partition(vector<int>& arr, int low, int high) {
        // code here
        int idx = low-1, pivot = arr[high];
        for(int j=low;j<high;j++){
            if(arr[j]<=pivot){
                idx++;
                swap(arr[idx],arr[j]);
            }
        }
        swap(arr[idx+1],arr[high]);
        return idx+1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna