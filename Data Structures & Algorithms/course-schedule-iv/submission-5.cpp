class Solution {
public: 

    bool reach(int a, int b, vector<vector<int>>& gr){
        
        vector< int > vis(gr.size(), 0);
       // vis[a]=1;
        queue< int > Q;
        Q.push(a);
        while(!Q.empty()){
            int A = Q.front(); Q.pop();
            vis[A] = 1;
            for(auto &p: gr[A]){
                if(vis[p]==0) Q.push(p);
            } 

            if(vis[b]==1) return true;
        }
        
        return vis[b]==1;
    }
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        vector< vector< int > >gr(numCourses);
        for(auto &p:prerequisites){
            gr[p[0]].push_back(p[1]);
        }
         vector< bool > ans;
         for(auto &p: queries){
            int start_course = p[0];
            int end_course = p[1];

            if(reach(start_course, end_course, gr)) ans.push_back(true);
            else ans.push_back(false);
         }
         return ans;
        
    }
};