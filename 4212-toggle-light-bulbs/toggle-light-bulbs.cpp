class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mp;
        for(int b : bulbs) mp[b]++;

        vector<int> res;
        for(const auto& [bulb, cnt] : mp) {
            if(cnt % 2 == 1) res.push_back(bulb);
        }
        sort(res.begin(), res.end());
        return res;
    }
};