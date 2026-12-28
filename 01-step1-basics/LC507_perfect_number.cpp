// Pattern: Basic Maths — O(sqrt(n)) Paired Divisors (Striver Step 1.4)
// TC / SC: O(sqrt(n)) / O(1)
// Edge Case / Mistake: num <= 1 is false; nest i != num/i inside num % i == 0; return AFTER loop finishes

class Solution {
public:
    bool checkPerfectNumber(int num) {
        if (num <= 1) {
            return false;
        }
        int sum = 1;
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                sum += i;
                if (i != num / i) {
                    sum += num / i;
                }
            }
        }
        return sum == num;
    }
};