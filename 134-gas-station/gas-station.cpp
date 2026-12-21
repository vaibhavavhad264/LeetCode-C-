class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();
        int curr = 0;   
        int total = 0;  
        int ans = 0;    

        for (int i = 0; i < n; i++) {
            int diff = gas[i] - cost[i];
            curr += diff;
            total += diff;

            if (curr < 0) {
                ans = i + 1;
                curr = 0;
            }
        }

        return (total < 0) ? -1 : ans;
    }
};