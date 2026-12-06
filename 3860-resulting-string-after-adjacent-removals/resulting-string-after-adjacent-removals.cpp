class Solution {
public:
    string resultingString(string s) {
        string str;
        for(char c : s) {
            if(!str.empty()) {
                int d = abs(str.back() - c);
                if(d == 1 || d == 25) {
                    str.pop_back();
                    continue;
                }
            }
            str.push_back(c);
        }
        return str;
    }
};