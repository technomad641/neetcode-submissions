class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        // topological sort can be used here

        vector< int > indegree(numCourses);
        vector< vector< int > >gr(numCourses);
        for(auto &p:prerequisites){
            gr[p[1]].push_back(p[0]);
        }

        for(auto &p:prerequisites){
            indegree[p[0]]++;
        }

        queue < int > Q;
        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0) Q.push(i);
        }
        vector<int>ans;
        while(!Q.empty()){
            int  p= Q.front(); Q.pop();
            ans.push_back(p);
            for(auto &n: gr[p]){
                indegree[n]--;
                if(indegree[n]==0) Q.push(n);
            }
        }

        for(int i=0;i<numCourses;i++){
            if(indegree[i]>0) return {};
        }

        return ans;
        
    }
};
