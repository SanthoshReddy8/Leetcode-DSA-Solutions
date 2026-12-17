class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        int original = x;
        int rev = 0;
        while(x != 0){
            int digit = x % 10;
            x /= 10;
            if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && digit > 7)) {
                return false;
            }
            rev = rev * 10 + digit;
        }
        if(original == rev){
            return true;
        }
        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna