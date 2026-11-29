class Solution {
public:
    int vis[101];
    int color[101];
    bool bfs(vector<vector<int>>& graph, int v){
        queue< int > q;
        color[v] = 1;
        vis[v] = 1;
        q.push(v);
        while(!q.empty()){
            auto X = q.front(); q.pop();
            for(auto & nei: graph[X]){
                if(vis[nei]==1 && color[X]==color[nei]) return false;
                if(vis[nei]== 1) continue;
                vis[nei] = 1;
                color[nei] = (color[X]==1 ? 2: 1);
                q.push(nei);
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int sz = graph.size();
        for(int i=0; i<sz;i++){
            if(vis[i]== 0 && !bfs(graph, i)) return false;
        }
        return true;
    }
};
