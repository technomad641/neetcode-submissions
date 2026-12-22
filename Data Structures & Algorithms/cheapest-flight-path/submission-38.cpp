class Solution {
public:
    vector< int >move_to_new(vector< int >&B){
        vector< int > ans;
        for(auto &x: B) ans.push_back(x);
        return ans;
    }
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        int sz = flights.size();
        vector< int >dis(n, 122121);
        int stops = 0;
        //int ans = INT_MAX;
        vector<vector<pair<int, int>>>gr(n);
        for(auto &g : flights){
            gr[g[0]].push_back({g[1], g[2]});
        }
        dis[src] = 0;
        //newdis[src] =0;

        for(int stops = 0;stops<=k;stops++){
            vector< int >newdis = dis;
            for(auto &flight: flights){
                int source = flight[0];
                int destination = flight[1];
                int distance = flight[2];

                if(dis[source]== 122121) continue;
               // if( dis[source]!= INT_MAX ){
                    newdis[destination] = min(newdis[destination],distance+ dis[source]);
                //}

                    
                }
                 dis = move_to_new(newdis);
            }

        return dis[dst] == 122121 ? -1 : dis[dst];
            
    }
             
        
        
};
