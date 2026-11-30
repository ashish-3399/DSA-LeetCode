class Solution {
public:
    bool isPalindromic(string s) {
        int l = 0, r = s.length() - 1;
        while (l <= r) {
            const int left = s[l], right = s[r];
            for (int b = 0; b < 8; ++b) {
                if (((left >> b) & 1) != ((right >> (7 - b)) & 1)) return false;
            }
            ++l; --r;
        }
        return true;
    }
};