class Solution {
public:
    vector< vector< int > > dp;
    int min_distance(int i, string word1, int j, string word2){
        if(i> word1.length() || j > word2.length()) return dp[i][j]=0;
        if( j == word2.length()) return  dp[i][j]=word1.length()-i;
        if( i == word1.length()) return  dp[i][j]=word2.length()-j;
        
        if(dp[i][j]>0) return dp[i][j];
        // matches so go to next
        if(word1[i] == word2[j]) return dp[i][j]=min_distance(i+1, word1, j+1, word2);
        
        // now mismatch
        
        int delete_word = 1 + min_distance(i+1, word1, j, word2);
        int udpate_word = 1 + min_distance(i+1, word1, j+1, word2);
        int insert_word = 1 + min_distance(i, word1, j+1, word2);
        return dp[i][j]=min(delete_word, min(udpate_word, insert_word));
     }
    int minDistance(string word1, string word2) {
        dp.resize(101, vector< int >(101, 0));
        return min_distance(0, word1, 0, word2);
    }
};
