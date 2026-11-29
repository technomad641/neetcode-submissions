class Solution {
public:
    vector< vector< int > > nei = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    int dfs(int x, int y, vector<vector<int>>& matrix, vector<vector<int>>& vis,
    vector<vector<int>>& dp){
        int count = 1;
        vis[x][y] = 1;

        if(dp[x][y]) return dp[x][y];
        for(auto &n: nei){
            int newx = x + n[0];
            int newy = y + n[1];
            if(newx < 0 || newy < 0) continue;
            if(newx >= matrix.size() || newy >=matrix[0].size()) continue;

            if(matrix[newx][newy]> matrix[x][y] && vis[newx][newy]==0){
                int localC = dfs(newx, newy, matrix, vis, dp) +1;
                count = max(count, localC);
            }
        }
        vis[x][y] =0;
        return dp[x][y]= count;
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int r = matrix.size();
        int c = matrix[0].size();
        int ans = 1;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                vector< vector< int > > vis(101, vector< int >(101, 0));
                vector< vector< int > > dp(101, vector< int >(101, 0));
                if(dp[i][j]) ans = max(ans, dp[i][j]);
                else ans = max(ans,dfs(i, j, matrix, vis, dp));
            }
        }
        return ans;
    }
};
