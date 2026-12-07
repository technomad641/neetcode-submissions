class Solution {
public:
    vector< vector< int > > dp;
    int minCoin(int index, vector<int>& coins, int A){
        if(index == coins.size()){
            if(A == 0) return 0;
            return INT_MAX;
        }
        if(A < 0 ) return INT_MAX;
        if(dp[index][A]!= -1) return dp[index][A];
        int skipped = minCoin(index+1, coins, A);
        int taken =  minCoin(index+1, coins, A-coins[index]);
        int taken_2 = minCoin(index, coins, A-coins[index]);
        taken_2 = min(taken_2, taken);
        if(taken_2 != INT_MAX) ++taken_2;
        return dp[index][A]=min(taken_2, skipped);
    }
    int coinChange(vector<int>& coins, int amount) {
            int sz = coins.size();
            dp.resize(sz, vector< int >(10001, -1));
            int ans = minCoin(0, coins, amount);
            return ans == INT_MAX ? -1 : ans;
    }
};
