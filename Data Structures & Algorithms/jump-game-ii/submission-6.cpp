class Solution {
public:
    int jump(vector<int>& nums) {
        int curr_reach = 0;
        int jumps = 0;
        int max_reach = 0;

        int n = nums.size();

        for(int i=0; i<n-1; i++) {
            max_reach = max(max_reach, i + nums[i]);
            if(i == curr_reach) {
                jumps++;
                curr_reach = max_reach;
            }
        }
        return jumps;
    }
};
