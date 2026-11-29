class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int left = 0;
        vector<int>  ans;
        deque< int > Q;
        int sz = nums.size();
        for(int right = 0; right<sz; right++){
            
            while(!Q.empty() && nums[Q.back()]<nums[right]) Q.pop_back();
            Q.push_back(right);

            // check if queue last any outdates elements or not
            while(!Q.empty() && Q.front() < right-k+1) Q.pop_front();
             if(right >= k-1) ans.push_back(nums[Q.front()]);

            
        }
        return ans;
    }
};
