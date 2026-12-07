class Solution {
public:
    vector<unordered_map<int, int>> dp;

    int minCoin(int index, vector<int>& nums, int remaining) {
        if (index == nums.size()) {
            return remaining == 0 ? 1 : 0;
        }

        if (dp[index].count(remaining)) {
            return dp[index][remaining];
        }

        int usePlus =
            minCoin(index + 1, nums, remaining - nums[index]);

        int useMinus =
            minCoin(index + 1, nums, remaining + nums[index]);

        return dp[index][remaining] = usePlus + useMinus;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        dp.resize(nums.size());
        return minCoin(0, nums, target);
    }
};