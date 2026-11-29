class Solution {
public:
    priority_queue< vector< int >, vector<vector< int >> > pq;
    vector< vector< int > > nei = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    
    int dfs(int r, int c, vector<vector<int>>& grid, vector<vector<int>>& dis){
        dis[r][c] = grid[r][c];
        pq.push({dis[r][c], 0, 0});

        while(!pq.empty()){
            auto X = pq.top(); pq.pop();
            int S = X[0];
            int R = X[1];
            int C = X[2];
            if(R== grid.size()-1 && C== grid[0].size()-1) return S;
            
            for(auto &n : nei){
                int newx = X[1] + n[0];
                int newy = X[2] + n[1];
                if(newx < 0 || newy < 0) continue;
                if(newx >= grid.size() || newy >=grid[0].size()) continue;
                int nextScore = min(grid[newx][newy], S);

                if(dis[newx][newy]< nextScore){
                    dis[newx][newy] = nextScore;
                    pq.push({nextScore, newx, newy});
                }
            }
        }
        return -1;
    }

    int maximumMinimumPath(vector<vector<int>>& grid) {
        int r = grid.size();
        int c = grid[0].size();
         vector< vector< int > > dis(r+1, vector< int >(c+1, -1));
        return dfs(0, 0, grid, dis);

    }
};
