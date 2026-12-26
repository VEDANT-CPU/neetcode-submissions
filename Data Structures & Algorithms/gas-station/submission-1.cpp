class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int total_gas = accumulate(gas.begin(),gas.end(),0);
        int total_cost = accumulate(cost.begin(),cost.end(),0);

        if(total_gas < total_cost) return -1;

        int tank = 0;
        int start = 0;
        for(int i=0; i<gas.size(); i++) {
            tank += (gas[i] - cost[i]);

            if(tank < 0) {
                tank = 0;
                if(i<gas.size()-1) start = i+1;
                else start = 0;
            }
        }
        return start;
    }
};
