class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        int M = n*n;
        long long actualSum = 0, actualSqSum = 0;
        for(int i=0; i<n;i++){
            for(int j=0;j<n;j++){
                int x = grid[i][j];
                actualSum += x;
                actualSqSum += 1LL * x * x;
            }
        }
        long long expSum = 1LL * M * (M+1)/2;
        long long expSqSum = 1LL * M * (M + 1) * (2*M+1)/6;
        long long diff1 = actualSum - expSum;
        long long diff2 = actualSqSum - expSqSum;
        long long sumAB = diff2 / diff1;
        int repeating = (sumAB + diff1)/2;
        int missing = (sumAB - diff1)/2;
        return {repeating, missing};

        
        // int a,b;
        // long long actualSum = 0;
        // int M = n*n;
        // unordered_set<int>s;
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<n;j++){
        //         actualSum += grid[i][j];
        //         if(s.find(grid[i][j]) != s.end()){
        //             a = grid[i][j];
        //         }
        //         s.insert(grid[i][j]);
        //     }
        // }
        // long long expSum = 1LL * M * (M+1)/2;
        // b = expSum - actualSum + a;
        // return {a,b};
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna