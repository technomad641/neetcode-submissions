class Solution {
public:
    int S = 0;
    int T = 0;
    int dfs(int i, int j, string &s, string &t, vector< vector< int > >&dp){
        if(j == T) return dp[i][j]=1;
        if(i == S) return dp[i][j]= (j == T);
        
        
        if(dp[i][j]!= -1) return dp[i][j];
        
        int total_ways  = 0;
        if(s[i]==t[j]){
            total_ways =  dfs(i+1, j+1, s, t, dp);
        }
        total_ways += dfs(i+1, j, s, t, dp);
        
        return dp[i][j] = total_ways;
    }
    int numDistinct(string s, string t) {
        
        S = s.length();
        T = t.length();
        vector< vector< int > > dp(S+1, vector< int >(T+1, -1));
        return dfs(0, 0, s, t, dp);
    }
};
