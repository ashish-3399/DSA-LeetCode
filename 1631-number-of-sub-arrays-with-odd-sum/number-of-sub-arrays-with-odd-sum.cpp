class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        long long oc = 0, psum = 0;
        for(int a : arr) {
            psum += a;
            oc += psum % 2;
        }
        oc += (arr.size() - oc) * oc;
        return oc % 1'000'000'007;
    }
};