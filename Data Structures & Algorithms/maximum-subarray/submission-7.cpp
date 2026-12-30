class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int local =0;
        int ans = INT_MIN;
        for(auto & n: nums){
            local = max(n, local+ n);
            ans = max(ans, local);
        }
        return ans;
    }
};
