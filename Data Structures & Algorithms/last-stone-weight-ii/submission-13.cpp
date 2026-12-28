class Solution {
public:
    unordered_map< int , unordered_map< int , bool > > dp;
    bool check(int count,vector<int>& stones, int try_val){
            if(count == 0) return try_val ==0;
            if(try_val == 0) return dp[count][try_val]=true;
            if(dp.find(count)!= dp.end() && dp[count].find(try_val)!= dp[count].end()) return dp[count][try_val];
            if(stones[count-1]<=try_val){
                if(check(count-1, stones, try_val-stones[count-1])) return dp[count][try_val]=true;
            }
            if(check(count-1, stones, try_val)) return dp[count][try_val]=true;
            return dp[count][try_val]= false;
    }
    int lastStoneWeightII(vector<int>& stones) {
        int S = 0;
        sort(begin(stones), end(stones));
        int sz = stones.size();
        for(auto &x: stones) S+=x;
        int req = S/2;
        //cout<< req<<endl;
        int low = req;
        int high = S;
        int ans = 0;
        for(int i=low;i<=high;i++){
            if(check(sz, stones, i)){
                return abs(2*i-S);
            }
        }
        return 0;
    }
};