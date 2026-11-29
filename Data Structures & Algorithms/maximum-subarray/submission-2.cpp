class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int max_so_far = INT_MIN;
        int curr_sum = 0;

        for(int i=0;i<nums.size();i++) {
            curr_sum = max(nums[i], curr_sum + nums[i]);
            max_so_far = max(max_so_far, curr_sum);
        }
        return max_so_far;
    }
};
