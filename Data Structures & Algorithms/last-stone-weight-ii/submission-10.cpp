class Solution {
public:
    vector<vector<int>> memo;

    int dfs(vector<int>& stones, int index, int remaining) {
        if (index == stones.size()) {
            return 0;
        }

        if (memo[index][remaining] != -1) {
            return memo[index][remaining];
        }

        // Do not use this stone.
        int exclude = dfs(stones, index + 1, remaining);

        int include = 0;

        // Use this stone if it fits.
        if (stones[index] <= remaining) {
            include = stones[index] +
                      dfs(
                          stones,
                          index + 1,
                          remaining - stones[index]
                      );
        }

        return memo[index][remaining] =
            max(include, exclude);
    }

    int lastStoneWeightII(vector<int>& stones) {
        int total = 0;

        for (int stone : stones) {
            total += stone;
        }

        int target = total / 2;

        memo.assign(
            stones.size(),
            vector<int>(target + 1, -1)
        );

        int bestSubsetSum = dfs(stones, 0, target);

        return total - 2 * bestSubsetSum;
    }
};