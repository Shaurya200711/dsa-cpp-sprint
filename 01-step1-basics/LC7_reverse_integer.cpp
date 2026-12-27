// Pattern: Basic Maths — Digit Reversal & 32-bit Overflow Guard (Striver Step 1.4)
// TC / SC: O(log10(x)) / O(1)
// Edge Case / Mistake: INT_MAX/INT_MIN are built-in macros (don't redeclare); check overflow inside while loop BEFORE rev * 10 + digit

#include <climits>

class Solution {
public:
    int reverse(int x) {
        int rev = 0;
        while (x != 0) {
            int digit = x % 10;
            if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && digit > 7)) {
                return 0;
            }
            if (rev < INT_MIN / 10 || (rev == INT_MIN / 10 && digit < -8)) {
                return 0;
            }
            rev = rev * 10 + digit;
            x = x / 10;
        }
        return rev;
    }
};