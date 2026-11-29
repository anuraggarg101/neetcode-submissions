class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int start = 0;
        int curr_gas = 0;
        int n = gas.size();
        for(int i=0;i<n;i++) {
            if(curr_gas < 0) {
                start = i;
                curr_gas = 0;
            }
            curr_gas += gas[i] - cost[i];
        }

        for(int i=0;i<start;i++) {
            if(curr_gas < 0) return -1;
            curr_gas += gas[i] - cost[i];
        }
        return (curr_gas >= 0) ? start : -1;
    }
};
