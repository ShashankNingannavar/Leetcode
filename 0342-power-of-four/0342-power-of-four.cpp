class Solution {
public:
    bool isPowerOfFour(int n) {
        return p(n);
    }

    bool p(int n) {
        if (n == 1) return true;
        if (n < 1) return false;

        if (n % 4 != 0) return false;

        return p(n / 4);
    }
};