class Solution {
public:
    int find(int &x, vector< int > &parent){
        if(x == parent[x]) return x;
        return parent[x]=find(parent[x], parent);
    }
    int minCostConnectPoints(vector<vector<int>>& points) {
        //map< map< int, int> , int > m;
        int sz = points.size();
        vector< int > parent(sz, 0);
        for(int i=0;i<sz;i++){
            //m[points[i][0]][points[i][1]] = i;
            parent[i] = i;
        }
        priority_queue< vector< int> , vector<vector< int>>, greater<> >PQ;
        for(int i=0;i<sz-1;i++){
            for(int j=i+1;j<sz;j++){
                int dis = abs(points[j][0]-points[i][0]) +
                            abs(points[j][1]-points[i][1]);
                PQ.push({dis, i, j});
            }
        }

        int ans = 0;
        int edge_count =0;
        while(!PQ.empty()){
            // if(edge_count == sz){
            //     return ans;
            // }
            auto X = PQ.top(); PQ.pop();
            int from = X[1];
            int to = X[2];
            int wt = X[0];
            int find_station = find(from, parent);
            int tp_station = find(to, parent);
            if(find_station != tp_station){
                parent[find_station] = tp_station;
                ans+= wt;
                ++edge_count;
            }

            if(edge_count == sz-1) return ans;
        }
        return ans;

    }
};
