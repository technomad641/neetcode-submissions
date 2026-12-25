class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector< int> dis(n+1, INT_MAX);
        vector< int> newDis(n+1, INT_MAX);
        int ans = 0;
        dis[k] = 0;
        for(int i=1;i<n;i++){
            int fl =0;
            for(auto &flight: times){
                int srcAirport = flight[0];
                int desAirport = flight[1];
                int price = flight[2];
                if(dis[srcAirport]!= INT_MAX && dis[desAirport] >dis[srcAirport]+ price){
                    dis[desAirport] = dis[srcAirport]+ price;
                    fl = 1;
                }
            }
            if(!fl) break;
            //dis = newDis;
        }
        for(int i=1;i<=n;i++){
            ans = max(ans, dis[i]);
            //cout<< dis[i]<<" "<<i<<endl;
        }


        return ans == INT_MAX  ? -1: ans;
    }
};
