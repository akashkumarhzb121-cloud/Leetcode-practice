class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalSurplus=0;
        int currentSurplus=0;
        int start=0;

        for (int i=0; i<(int)gas.size(); ++i) {
            int diff = gas[i]-cost[i];
            totalSurplus +=diff;
            currentSurplus +=diff;

            if (currentSurplus<0) {
                start=i+1;
                currentSurplus=0;
            }
        }
        return totalSurplus >=0?start:-1;
    }
};
