class Solution {
public:
    //vector< vector< int > > dp;
    vector<unordered_map<int, int>> dp;
    int minCoin(int index, vector<int>& nums, int A){
        if(index == nums.size()){
            if(A == 0) return 1;
            return 0;
        }
        if(dp[index].find(A)!= dp[index].end()) return dp[index][A];
        
        int taken_with_plus = minCoin(index+1, nums, nums[index] + A);
        int taken_with_negative =  minCoin(index+1, nums, -nums[index] + A);
        
        return dp[index][A] = taken_with_plus+ taken_with_negative;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int sz = nums.size();
        dp.resize(sz+1);
        return minCoin(0, nums, target);
        //return ans;
    }
};
