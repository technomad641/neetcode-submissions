class Solution {
public:
    vector< vector< int > > dp;
    int minCoin(int index, vector<int>& coins, int A){
        if(index == coins.size()){
            if(A == 0) return 1;
            return 0;
        }
        if(A < 0 ) return 0;
        if(dp[index][A]!= -1) return dp[index][A];
        //int skipped = 0;
        //if(index>0 && coins[index-1]!= coins[index])
        int skipped = minCoin(index+1, coins, A);
        
        //int taken =  minCoin(index+1, coins, A-coins[index]);
        //int taken_2 = 0;
        //if(index>=0 && coins[index-1]!= coins[index])
        int taken_2 = minCoin(index, coins, A-coins[index]);
       
        //if(taken_2 != INT_MAX) ++taken_2;
        //if(taken != INT_MAX) ++taken;
        return dp[index][A] = skipped+  0 + taken_2;
    }
    int change(int amount, vector<int>& coins) {
        int sz = coins.size();
        sort(begin(coins), end(coins));
        dp.resize(sz, vector< int >(10001, -1));
        int ans = minCoin(0, coins, amount);
        return ans;
        
    }
};
