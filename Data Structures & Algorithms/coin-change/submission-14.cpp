class Solution {
public:
    unordered_map< int,unordered_map< int , int > > m;
    int canSumExist(int count, int S, vector<int>& nums){
        if(count == 0){
            if(S == 0) return 0;
            return INT_MAX;
        }
        if( S == 0) return 0;
        if(S < 0) return INT_MAX;
        if(m.find(count)!= m.end() && m[count].find(S)!= m[count].end()) return m[count][S];

        int take = canSumExist(count-1, S-nums[count-1], nums);
        if(take != INT_MAX) ++take;
        int skip = canSumExist(count-1, S, nums);
        int reuse = canSumExist(count, S-nums[count-1], nums);
        if(reuse != INT_MAX) ++reuse;

        return m[count][S] = min(take ,min(skip, reuse));
    }
    int coinChange(vector<int>& coins, int amount) {
        int sz = coins.size();
        sort(begin(coins), end(coins));
        int val = canSumExist(sz ,amount, coins);
        if(val == INT_MAX) return -1;
        return val;
    }
};
