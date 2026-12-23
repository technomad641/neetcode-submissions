class Solution {
public:
    int rows, cols;

    bool dfs(int r, int c, int limit,
             vector<vector<int>>& heights,
             vector<vector<int>>& visited) {
        if (r == rows - 1 && c == cols - 1) {
            return true;
        }

        visited[r][c] = 1;

        int directions[4][2] = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };

        for (auto& direction : directions) {
            int nr = r + direction[0];
            int nc = c + direction[1];

            if (nr < 0 || nr >= rows ||
                nc < 0 || nc >= cols ||
                visited[nr][nc]) {
                continue;
            }

            int difference =
                abs(heights[r][c] - heights[nr][nc]);

            if (difference <= limit &&
                dfs(nr, nc, limit, heights, visited)) {
                return true;
            }
        }

        return false;
    }

    int minimumEffortPath(vector<vector<int>>& heights) {
        rows = heights.size();
        cols = heights[0].size();

        int low = 0;
        int high = 1'000'000;

        while (low < high) {
            int mid = low + (high - low) / 2;

            vector<vector<int>> visited(
                rows, vector<int>(cols, 0)
            );

            if (dfs(0, 0, mid, heights, visited)) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};