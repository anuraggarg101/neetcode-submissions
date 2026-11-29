class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int start = 0;
        int curr_gas = 0;
        int total_gas = 0;


        int n = gas.size();
        for(int i=0;i<n;i++) {
            int net = gas[i] - cost[i];

            total_gas += net;
            curr_gas += net;
            if(curr_gas < 0) {
                start = i+1;
                curr_gas = 0;
            }
        }

        return (total_gas >= 0) ? start : -1;
    }
};
