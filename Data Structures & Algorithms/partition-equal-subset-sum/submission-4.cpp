class Solution {
public:
    vector< vector< int > > dp;
    bool canSumExist(int count, int S, vector<int>& nums){
        if(count ==  0){
            return S == 0;
        }
        //if(S <0) return false;

        if(dp[count][S]!= -1) return dp[count][S];

        bool include = false;
        if(S>= nums[count-1]) include = canSumExist(count-1, S-nums[count-1], nums);
        bool exclude = canSumExist(count-1, S, nums);
        if(include || exclude) return dp[count][S] = 1;
        return dp[count][S] =0;
    }
    bool canPartition(vector<int>& nums) {
        int sz = nums.size();
        int s = 0;
        for(auto & item: nums) s+=item;
        
        if(s % 2 == 1) return false;
        s/=2;
        dp.assign(sz+20, vector< int >(s+2, -1));
        return canSumExist(sz, s,  nums);
    }
};
