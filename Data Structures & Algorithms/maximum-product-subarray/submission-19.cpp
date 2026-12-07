class Solution {
public:
    int maxProduct(vector<int>& nums) {
         int sz = nums.size();
         if(sz== 1) return nums[sz-1];
            int current_rp = nums[0];
            int max_prod = current_rp;
            int min_prod = current_rp;
            int ans = max_prod;
        for(int i=1;i<sz;i++){
            int old_max = max_prod;
            max_prod = max(nums[i], max(min_prod*nums[i],max_prod*nums[i]));
            min_prod = min(nums[i], min(min_prod*nums[i],old_max*nums[i]));
            ans = max(ans, max_prod);
        }

        return ans;

    }
};
