class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        unordered_map< string, vector<pair< double, string > > >gr;
        int sz = equations.size();
        for(int i=0;i<sz;i++){
            string startNode = equations[i][0];
            string endNode = equations[i][1];
            gr[startNode].push_back({values[i], endNode});
            gr[endNode].push_back({1.000/values[i], startNode});
        }
        sz = queries.size();
        vector<double>  ans(sz, -1.00000);
        // BFS
        int index =0;
        for(auto &q: queries){
            string start = q[0];
            string end = q[1];

            if((gr.find(start) == gr.end()) || (gr.find(end) == gr.end())) {
                ++index;
                continue;
            };
            queue< pair<string, double > > Q;
            unordered_map< string, int > vis;
            unordered_map< string, int > dis;
            Q.push({ start, 1.0000});
            dis[start] = 1.00000;
            while(!Q.empty()){
                auto x = Q.front(); Q.pop();
                vis[x.first]=1;
                if(x.first == end){
                    ans[index] = x.second;
                    break;
                }
                for(auto &p : gr[x.first]){
                    double val = p.first;
                    string nei = p.second;
                    if(vis.find(nei)==vis.end()){
                        Q.push({ nei, val*x.second});
                    }
                }
            }
            ++index;
        }

        return ans;
        
    }
};