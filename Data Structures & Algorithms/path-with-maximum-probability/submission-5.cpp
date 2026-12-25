class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        vector< vector< pair< int, double > > > gr;
        gr.resize(n);
        int sz = edges.size();
        for(int i=0;i<sz;i++){
            int st = edges[i][0];
            int en = edges[i][1];
            double cost = succProb[i];
            gr[st].push_back({en, cost});
            gr[en].push_back({st, cost});
        }
        vector< double > dis(n, 0.000000);
        dis[start_node] = 1.00000000;
        priority_queue< pair<double, int> , vector< pair<double, int> > > minq;
        minq.push({dis[start_node], start_node});
        while(!minq.empty()){
            auto processedNode = minq.top(); minq.pop();
            for(auto nei: gr[processedNode.second]){
                int neighbor = nei.first;
                double wt = nei.second;
                if(dis[neighbor]  < wt * dis[processedNode.second]){
                    dis[neighbor] = wt * dis[processedNode.second];
                    minq.push({dis[neighbor],neighbor});
                }
            }
        }
        return dis[end_node];
    }
};