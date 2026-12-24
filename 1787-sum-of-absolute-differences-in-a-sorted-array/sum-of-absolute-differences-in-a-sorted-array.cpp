class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        int n = nums.size();
        int sum = accumulate(nums.begin(), nums.end(), 0);
        int lsum = 0;
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            int rsum = sum - lsum - nums[i];

            int lcnt = i;
            int rcnt = n - 1 - i;
            
            int lt = lcnt * nums[i] - lsum;
            int rt = rsum - rcnt * nums[i];
            
            ans.push_back(lt + rt);
            lsum += nums[i];
        }
        return ans;
    }
};