class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int r = heights.size();
        int c = heights[0].size();
        vector< vector< int > > nei = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
        vector< vector< int > >dis(r, vector< int >(c, INT_MAX));
        priority_queue< vector< int > , vector< vector< int > >, greater<> >pq;
        dis[0][0]=0;
        pq.push({0, 0, 0});
        while(!pq.empty()){
            auto x  = pq.top(); pq.pop();
            if(x[1] == r-1 && x[2]==c-1){
                return dis[x[1]][x[2]];
            }

            int distance = dis[x[1]][x[2]];
            for(auto &n: nei){
                int newx = x[1] + n[0];
                int newy = x[2] + n[1];
                if(newx < 0 || newy < 0 || newx >=r || newy >=c) continue;
                int edge = abs(heights[newx][newy]-heights[x[1]][x[2]]);
                int from_parent = distance;
                if(dis[newx][newy] > max(from_parent, edge)){
                    dis[newx][newy] = max(from_parent, edge);
                    pq.push({dis[newx][newy], newx, newy});
                }
                
            }
        }
        return 0;
    }
};