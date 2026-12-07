class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sz = nums.size();
        if(sz== 1) return nums[0];
        int curr_max = nums[0];
        int ans = curr_max;
        for(int i=1;i<sz;i++){
            curr_max = max(nums[i], nums[i]+curr_max);
            ans = max(nums[i], max(ans, curr_max));
        }
        return ans;
    }
};
