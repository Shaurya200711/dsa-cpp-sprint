// Pattern: Basic Maths — Digit Extraction & Reversal (Striver Step 1.4)
// TC / SC: [fill in during check-in]
// Edge Case / Mistake: x < 0 check, while (h > 0), integer / instead of //, long long for overflow

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) {
            return false;
        }
        long long pal = 0;
        int h = x;
        while (h > 0) {
            int g = h % 10;
            pal = pal * 10 + g;
            h = h / 10;
        }
        return pal == x;
    }
};