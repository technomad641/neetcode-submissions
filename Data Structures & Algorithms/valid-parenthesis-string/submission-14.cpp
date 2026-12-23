class Solution {
public:
    
    //int dp[101][101];
    bool dfs(int open, int close , string s, int index, vector<vector<int>>& dp){
        if(open < 0) return false;
        if(index == s.length()){
            return open == 0;
        }
        if(dp[index][open]!= -1) return dp[index][open];

        if(s[index] == '(' ) return dp[index][open] = dfs(open+1, close, s, index+1,dp);
        
        else if(s[index] == ')') return dp[index][open] = dfs(open-1, close, s, index+1,dp);
        
        return dp[index][open] = dfs(open, close, s, index+1,dp) || dfs(open+1, close, s, index+1, dp) || dfs(open-1, close, s, index+1, dp);

    }


    bool checkValidString(string s) {
        int n = s.length();
        vector<vector<int>> dp(
            n,
            vector<int>(n + 1, -1)
        );
        return dfs(0, 0, s, 0, dp);
    }
};
