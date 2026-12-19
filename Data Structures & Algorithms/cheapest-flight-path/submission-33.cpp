class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        int sz = flights.size();
        vector< int >dis(n, INT_MAX);
        int stops = 0;
        //int ans = INT_MAX;
        vector<vector<pair<int, int>>>gr(n);
        for(auto &g : flights){
            gr[g[0]].push_back({g[1], g[2]});
        }
        dis[src] = 0;
        queue< pair<int, int> > Q;
        Q.push({dis[src] , src});
        //for(int stops = 0;stops<=k;stops++){
            while(!Q.empty() && stops<=k){
                int sz= Q.size();
                while(sz--){
                    auto P = Q.front(); Q.pop();
                    int curr_node_cost = P.first;
                    int curr_node = P.second;

                //int current_cost = P[0];
                    for(auto &n: gr[curr_node]){
                        int destination = n.first;
                        int cc = n.second;
                        if(dis[destination] >curr_node_cost + cc){
                            dis[destination] = curr_node_cost + cc;
                            Q.push({dis[destination], destination});
                            //break
                        }
                    }
                }
                ++stops;
                
            }
            return dis[dst] ==INT_MAX ? -1 : dis[dst];
    }
             
        
        
};
