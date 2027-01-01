class Solution {
public:
    vector< int > trust_to;
    vector< int > trust_from;
    int findJudge(int n, vector<vector<int>>& trust) {
        trust_from.resize(n, 0);
        trust_to.resize(n, 0);
        int final_parent = -1;
        for(auto &edges: trust){
            int from = edges[0]-1;
            int to = edges[1]-1;
            trust_to[to]++;
            trust_from[from]++;
        }

        int cnt = 0;
        for(int i=0;i<n;i++){
            if(trust_to[i]==(n-1) && trust_from[i]==0){
                final_parent = i+1;
                ++cnt;
            }
            if(cnt>1) return -1;
        }
        return final_parent;
    }
};