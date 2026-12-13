class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int sz = gas.size();
        int total_cost = 0;
        int total_karcha = 0;
        for(int i=0;i<sz;i++){
            total_cost +=gas[i];
            total_karcha+=cost[i];
        }

        if(total_karcha>total_cost) return -1;
        int ans = 0;
        int tanker = 0;
        for(int i=0;i<sz;i++){
            tanker+=gas[i]-cost[i];
            if(tanker<0){
                ans = (i+1);
               tanker =0;
            }
            
        }
        return ans;
    }
};
