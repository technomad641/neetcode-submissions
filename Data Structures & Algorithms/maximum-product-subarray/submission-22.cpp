class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int sz = nums.size();
        int min_so_far = nums[0];
        int max_so_far = min_so_far;
        int ans = nums[0];
        for(int i=1;i<sz;i++){
            int prev_s = max_so_far;
            max_so_far = max(nums[i], max(max_so_far*nums[i], min_so_far* nums[i]));
            min_so_far = min(nums[i], min(prev_s* nums[i], min_so_far* nums[i]));
            ans = max(ans, max_so_far);
        }
        return ans;
    }
};
