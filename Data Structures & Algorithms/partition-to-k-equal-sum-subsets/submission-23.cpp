class Solution {
public:
    vector< vector< int > > dp;
    map< int, int > vis;
    bool canSumExist(int count, int S, vector<int>& nums, int k, int ls, int cnt){
        if(cnt == k) return true;                                                 // 1. new base case
        if(ls == S) return canSumExist(nums.size(), S, nums, k, 0, cnt+1);        // 2. restart scan, reset ls
        if(count == 0) return false;                                              // 3. moved below the ls == S check

        // include case
        if(ls+ nums[count-1]<=S && vis[count-1]==0){
            vis[count-1] = 1;                                                     // 4. was 0
            if(canSumExist(count-1, S, nums, k, ls+ nums[count-1], cnt)) return true; // 5. was cnt+1
            vis[count-1] = 0;                                                     // 4. was 1
            if(ls == 0) return false;                                             // 6. prune (speed)
        }
        if(canSumExist(count-1, S, nums, k, ls, cnt)) return true; // exclude case
        return false;
    }

    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int sz = nums.size();
        int S = 0;
       
        for(auto &n: nums) S+=n;
        if(S%k != 0) return false;
        S/=k;
        sort(nums.begin(), nums.end());                                           // 7. largest first (speed)
        int ls = 0;
        vis.clear();
        return canSumExist(sz, S,  nums, k ,ls, 1);
    }
};