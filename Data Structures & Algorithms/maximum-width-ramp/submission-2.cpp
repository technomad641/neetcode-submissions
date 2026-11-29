class Solution {
public:
    int maxWidthRamp(vector<int>& nums) {
            int sz = nums.size();
            if(sz == 0) return 0;
            int ans = 0;
            priority_queue< int, vector< int > > pq;
            for(int j=1;j<sz;j++){
                for(int i=0;i<j;i++){
                    if(nums[i]<=nums[j]) {
                        ans = max(ans, j-i);
                    }
                }
            }
            return ans;
    }
};
