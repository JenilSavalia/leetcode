class Solution {
public:
    bool isPalindrome(const string& s, int l, int r) {
        while (l < r) {
            if (s[l] != s[r])
                return false;
            l++;
            r--;
        }
        return true;
    }

    bool validPalindrome(string s) {

        if (s.length() == 1 || s.length() == 2)
            return true;

        int l = 0;
        int r = s.length() - 1;

        while (l < r) {
            if (s[l] != s[r]) {
                // remove left
                if (isPalindrome(s, l + 1, r)) {
                    return true;

                    // remove right
                } else if (isPalindrome(s, l, r - 1)) {
                    return true;
                } else {
                    return false;
                }
            }
            l++;
            r--;
        }
        return true;
    }
};