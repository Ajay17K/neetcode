class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n=gas.size();
        for(int i=0;i<n;i++){
            int tank=0;
            bool flag=true;
            for(int j=0;j<n;j++){
                int idx = (i+j)%n;
                tank += gas[idx]-cost[idx];
                if(tank<0){
                    flag=false;
                    break;
                }
            }
            if(flag){
                return i;
            }
        }
        return -1;
    }
};
