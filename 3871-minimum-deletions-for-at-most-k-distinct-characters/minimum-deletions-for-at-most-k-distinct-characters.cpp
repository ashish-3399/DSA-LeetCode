class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char, int> mp;
        for(char ch : s) mp[ch]++;

        vector<pair<char, int>> vec(mp.begin(), mp.end());
        sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
            return a.second < b.second; 
        });

        int del = 0;
        int x = vec.size() - k;
        for(int i = 0; i < x; i++) {
            del += vec[i].second;
        }
        return del;
    }
};