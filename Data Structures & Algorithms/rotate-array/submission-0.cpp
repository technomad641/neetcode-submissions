class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int sz = nums.size();
        vector< int > ans(sz, -1);
        for(int i=0;i<sz;i++){
            int newpos = (i+k)%sz;
            ans[newpos] = nums[i];
        }
        for(int i=0;i<sz;i++){
            nums[i]= ans[i];
        }
        ans.clear();

    }
};