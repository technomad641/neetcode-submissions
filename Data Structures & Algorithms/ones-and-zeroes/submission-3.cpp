class Solution {
public:
    int find_cnt(string &x, int val){
        int one = 0;
        int zero = 0;
        for(auto &p : x){
            if(p=='0') zero++;
            else one++;
        }
        if(val == 1) return one;
        return zero;
    }
    int dp[1001][101][101];
    int findMaxAns(vector<string>& strs, int m, int n, int count){
       
        if(count == 0) return 0;
        
        if(m == 0 && n ==0) return dp[count][m][n]=0;
        if(m < 0 || n< 0) return dp[count][m][n]=0;

        if(dp[count][m][n]!= -1) return dp[count][m][n];

        int no_ones = find_cnt(strs[count-1], 1);
        int no_zeros = find_cnt(strs[count-1], 0);
        

        int inc = 0;
        
        if(m>=no_zeros && n >=no_ones){
            inc = 1+ findMaxAns(strs, m-no_zeros, n-no_ones, count-1);
        }
        int exc = findMaxAns(strs, m, n, count-1); // look further
        return dp[count][m][n]=max(inc, exc);
    }
    int findMaxForm(vector<string>& strs, int m, int n) {
        
        int sz = strs.size();
        for(int i=0;i<1001;i++){
            for(int j=0;j<101;j++){
                for(int k=0;k<101;k++){
                    dp[i][j][k] = -1;
                }
            }
        }
        return findMaxAns(strs, m, n, sz);
    }
};