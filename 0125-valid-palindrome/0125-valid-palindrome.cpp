
class Solution {
public:
    bool isPalindrome(string s) {
        return reverse(0, s.size()-1, s);
    }

    bool reverse(int i, int n, string &s) {
        if (i >= n) return true;

        if (!isalnum(s[i]))
            return reverse(i+1, n, s);

        if (!isalnum(s[n]))
            return reverse(i, n-1, s);

        if (tolower(s[i]) != tolower(s[n]))
            return false;

        return reverse(i+1, n-1, s);
    }
};
