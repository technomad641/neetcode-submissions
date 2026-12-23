class Solution {
public:
    vector<vector<int>> cnt;

    // Returns the minimum unused capacity.
    int dfs(vector<int>& stones, int index, int remaining) {
        if (index == stones.size()) {
            return remaining;
        }

        if (cnt[index][remaining] != -1) {
            return cnt[index][remaining];
        }

        // Do not use this stone.
        int exclude = dfs(stones, index + 1, remaining);

        int include = remaining;

        // Use this stone only if it fits.
        if (stones[index] <= remaining) {
            include = dfs(
                stones,
                index + 1,
                remaining - stones[index]
            );
        }

        return cnt[index][remaining] =
            min(include, exclude);
    }

    int lastStoneWeightII(vector<int>& stones) {
        int total = 0;

        for (int stone : stones) {
            total += stone;
        }

        int target = total / 2;

        cnt.assign(
            stones.size(),
            vector<int>(target + 1, -1)
        );

        int unused = dfs(stones, 0, target);

        int bestSubsetSum = target - unused;

        return total - 2 * bestSubsetSum;
    }
};