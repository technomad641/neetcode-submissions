class Solution {
public:
    map< string, set< string > > gr;
    void dfs(string node, vector<string>&ans, map< string, multiset< string > >&gr){
        
        //set< string > st = gr[node];
        while(!gr[node].empty()){
            //ans.push_back(node);
            auto it = gr[node].begin();
            string N = *it;
            gr[node].erase(it);
            dfs(N, ans, gr);
           // gr[node].insert(N);
        }
        ans.push_back(node);
    }
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        map< string, multiset< string > > gr;
        for(auto &ticket: tickets){
            gr[ticket[0]].insert(ticket[1]);
        }
        vector<string> ans;
        string node = "JFK";
        
        dfs(node, ans, gr);
        reverse(begin(ans), end(ans));
        return ans;
    }
};
