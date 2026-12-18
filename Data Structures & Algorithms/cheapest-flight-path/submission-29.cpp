class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        int sz = flights.size();
        vector< int >dis(n, INT_MAX);
        int stop = 0;
        int ans = INT_MAX;
        queue< pair< int , int > >Q;
        dis[src] =0;
        Q.push({src, dis[src]});
       
        vector<vector<pair<int, int>>>gr(n);
        for(auto &g : flights){
            gr[g[0]].push_back({g[1], g[2]});
        }
        while(!Q.empty() && stop<=k){
            int szz = Q.size();
            while(szz--){
                auto X = Q.front(); Q.pop();
                int node = X.first;
                int distance = X.second;
                for(auto &h: gr[node]){
                    int neigh = h.first;
                    int disdd = h.second;
                    if(dis[neigh] > disdd+distance){
                        dis[neigh] = disdd+distance;
                        Q.push({neigh, dis[neigh]});
                    }
                }
            }
            ++stop; 
        }
        return  dis[dst]==INT_MAX ? -1: dis[dst];
    }
};
