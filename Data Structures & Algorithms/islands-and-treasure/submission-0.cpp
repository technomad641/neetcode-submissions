class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int r = grid.size();
        if(r == 0) return ;
        int c = grid[0].size();
        vector< vector< int > > neighbors = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
        queue< pair< int, int > > Q;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]==0) Q.push({i, j});
            }
        }
        while(!Q.empty()){
            auto element = Q.front(); Q.pop();
            for(auto &nei: neighbors){
                int element_x = element.first + nei[0];
                int element_y = element.second + nei[1];
                // check bounds
                if(element_x< 0 || element_x >=r || element_y<0 || element_y>=c) continue;
                
                // check if its water or treasure chest
                if(grid[element_x][element_y] == -1 || grid[element_x][element_y] ==0) continue;
                if(grid[element_x][element_y] > grid[element.first][element.second]+1){
                    grid[element_x][element_y] = grid[element.first][element.second]+1;
                    Q.push({element_x, element_y});
                }

            }
        }
    }
};
