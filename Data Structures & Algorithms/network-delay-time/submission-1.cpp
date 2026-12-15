class Solution {
public:
    int shortestPath(vector< vector< pair<int, int> > >&gr, int start, int n){
        vector< int > dis(n+1, INT_MAX);
        dis[start] = 0;
        priority_queue< pair<int, int> , vector< pair<int, int> >  , greater<> > minq;
        minq.push({0, start});
        while(!minq.empty()){
            auto processedNode = minq.top(); minq.pop();
            for(auto nei: gr[processedNode.second]){
                int neighbor = nei.first;
                int wt = nei.second;
                if(dis[neighbor] > wt + dis[processedNode.second]){
                    dis[neighbor] = wt + dis[processedNode.second];
                    minq.push({dis[neighbor],neighbor});
                }
            }
        }
        int ans = -1;
        for(int i=1;i<=n;i++){
            if(dis[i]== INT_MAX) return -1;
            ans = max(ans, dis[i]);
        }
        return ans;

    }
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        
        vector< vector< pair<int, int> > > gr(n+1);
        for(auto &n : times){
            gr[n[0]].push_back({n[1], n[2]});
        }

        return shortestPath(gr, k, n);
    }
};
