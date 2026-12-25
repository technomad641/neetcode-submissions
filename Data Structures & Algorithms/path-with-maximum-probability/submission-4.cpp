class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        //vector<vector<int>>times;
        int sz = edges.size();
        
        vector< double> dis(n+1, 0.00000000000);
        int ans = 0;
        dis[start_node] = 1.0000000000000;
        for(int step=1;step<=n+10;step++){
            int fl =0;
            for(int i=0;i<sz;i++){
                int srcAirport = edges[i][0];
                int desAirport = edges[i][1];
                double price = succProb[i];
                if(dis[desAirport] < dis[srcAirport]* price){
                    dis[desAirport] = dis[srcAirport]* price;
                    fl = 1;
                }
                else if(dis[srcAirport] < dis[desAirport]* price){
                    dis[srcAirport] = dis[desAirport]* price;
                    fl = 1;
                }
            }
            if(!fl) break;
        }
        return dis[end_node];
    }
};