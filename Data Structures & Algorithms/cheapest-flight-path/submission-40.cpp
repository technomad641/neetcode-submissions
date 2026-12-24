class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector< vector<pair< int, int >> > gr(n);
        //vector< int> dis(n, INT_MAX);
        //queue< pair< int, int > > Q;
        // vector< int> vis(n, 0);

        // int total_hops = k+1;
        // dis[src] =0;

        // Q.push({src, dis[src]});
        // for(auto &flight: flights){
        //     gr[flight[0]].push_back({flight[1], flight[2]});
        // }
        vector< int> dis(n, INT_MAX);
        vector< int> newDis(n, INT_MAX);
        dis[src] = 0;
        //newDis[src] = 0;
        for(int i=0;i<k+1;i++){
            int fl =0;
            for(auto &flight: flights){
                int srcAirport = flight[0];
                int desAirport = flight[1];
                int price = flight[2];
                if(dis[srcAirport]!= INT_MAX && newDis[desAirport] >dis[srcAirport]+ price){
                    newDis[desAirport] = dis[srcAirport]+ price;
                    fl = 1;
                }
            }
            if(!fl) break;
            dis = newDis;
        }
        
        return dis[dst] == INT_MAX  ? -1: dis[dst];
    }
};
