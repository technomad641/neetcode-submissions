class Solution {
public:
    
    unordered_map< int , unordered_map< int, unordered_map< int , int > > > cnt;
    int dfs(vector<int>& stones, int index, int s1, int s2){
       
        if(index == stones.size()){
            return cnt[index][s1][s2]=abs(s1 - s2);
            //return INT_MAX;
        }
        if(cnt[index][s1][s2]>0) return cnt[index][s1][s2];

        int x1 = dfs(stones, index+1, s1+ stones[index], s2);
        int x2 = dfs(stones, index+1, s1, s2+ stones[index]);

        return cnt[index][s1][s2]= min(x1, x2);
    }
    int lastStoneWeightII(vector<int>& stones) {
        return dfs(stones, 0, 0, 0);
    }
};