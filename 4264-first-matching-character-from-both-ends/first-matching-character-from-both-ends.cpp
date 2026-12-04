class Solution {
public:
    int firstMatchingIndex(string s) {
        int i = 0, j = s.size() - 1;
        while(i < j && s[i] != s[j]) {
            i++; j--;
        }
        if(s.size() % 2 == 0 && s[i] != s[j]) return -1;
        return i;
    }
};