// Pattern: Basic Recursion — Multiple Recursive Calls (Striver Step 1.5)
// TC / SC: O(2^n) / O(n) call stack
// Edge Case / Mistake: Base case n <= 1 prevents infinite recursion / stack overflow

class Solution {
public:
    int fib(int n) {
        if (n <= 1) {
            return n;
        }
        return fib(n - 1) + fib(n - 2);
    }
};