class Solution {
public:
    vector< int > vis;
     vector< int > color;
    bool isCycle(int node, vector<vector<int>>& gr){
        color[node]= 1;
        vis[node] = 1;
        for(auto &N: gr[node]){
            if(vis[N]==1 && color[N]==1) return true;
            else if(vis[N]==0 && isCycle(N, gr)) return true;
        }
        color[node] = 2;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vis.resize(numCourses, 0);
        color.resize(numCourses, 0);
        vector< vector< int > >gr(numCourses);
        for(auto &p:prerequisites){
            gr[p[0]].push_back(p[1]);
        }

        for(int i=0;i<numCourses;i++){
            if(vis[i]==0 && isCycle(i,gr)) return false;
        }
        return true;
    }
};
