class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char, int> mm;
        unordered_map<char, int> nm;

        for(char ch : s) mm[ch]++;
        for(char ch : t) nm[ch]++;

        for(int i = 0; i < t.size(); i++) {
            if(nm[t[i]] > mm[t[i]]){
                return t[i];
            }
        }
        return ' ';
    }
};