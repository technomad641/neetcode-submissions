class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sz = nums.size();
        int local_sum = 0;
        int local_max = 0;
        int gl = INT_MIN;
        for(int i=0;i<sz;i++){
           local_max = max(nums[i], local_max+ nums[i]);
           gl = max(gl, local_max);
        }
        return gl;
    }
};
