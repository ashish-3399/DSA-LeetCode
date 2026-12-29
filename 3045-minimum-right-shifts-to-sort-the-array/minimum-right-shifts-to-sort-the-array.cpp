class Solution {
public:
    int minimumRightShifts(vector<int>& nums) {
        int idx = 0;
        int n = nums.size();
        while(idx + 1 < n && nums[idx] < nums[idx + 1]) idx++;
        if(idx == n - 1) return 0;
        idx++;

        int pvt = idx;
        while(idx + 1 < n && nums[idx] < nums[idx + 1]) idx++;
        if(idx != n - 1) return -1;
        
        if(nums[pvt] < nums[0] && nums[n - 1] < nums[0])return n - pvt;
        else return -1;
    }
};