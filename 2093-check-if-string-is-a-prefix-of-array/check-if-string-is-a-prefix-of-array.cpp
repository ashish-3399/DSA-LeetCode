class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size(), x = 0;
        for(const string& w : words) {
            for(char ch : w) {
                if(x < n && ch == s[x]) ++x;
                else return false;
            }
            if(x == n) return true;
        }
        return false;
    }
};