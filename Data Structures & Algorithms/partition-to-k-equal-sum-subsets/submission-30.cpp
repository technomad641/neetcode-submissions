class Solution {
public:
    vector< vector< int > > dp;
    map< int, int > vis;
    bool canSumExist(int count, int S, vector<int>& nums, int k, int ls, int cnt){
        if(cnt == k) return true;
        if(ls == S) return canSumExist(nums.size(), S, nums, k, 0, cnt+1);
        if(count ==0){
            return false;
        }

        

        // include case
        if(ls+ nums[count-1]<=S && vis[count-1]==0){
            vis[count-1] = 1;
            if(canSumExist(count-1, S, nums, k, ls+ nums[count-1], cnt)) return true;
             vis[count-1] =0;

            // if(ls == 0) return false;
            //if(canSumExist(count-1, S, nums, k, ls+ nums[count-1], cnt)) return true;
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
        int ls = 0;
        vis.clear();
        return canSumExist(sz, S,  nums, k ,ls, 1);
    }
};