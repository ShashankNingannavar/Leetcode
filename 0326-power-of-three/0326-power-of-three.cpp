class Solution {
public:
    bool isPowerOfThree(int n) {
        return p(n);
    }

    bool p(int n) {
        if (n == 1) return true;
        if (n < 1) return false;

        if (n % 3 != 0) return false;

        return p(n / 3);
    }
};