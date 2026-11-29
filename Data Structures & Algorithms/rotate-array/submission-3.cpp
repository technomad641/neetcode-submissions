class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int sz = nums.size();
        k%=sz;
        if(sz<2) return;
        reverse(begin(nums), end(nums));
        reverse(begin(nums), begin(nums)+k);
        reverse(begin(nums)+k, end(nums));
    }
};