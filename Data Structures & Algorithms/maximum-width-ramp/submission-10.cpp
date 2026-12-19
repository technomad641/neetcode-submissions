class Solution {
public:
    int maxWidthRamp(vector<int>& nums) {
        int ans = 0;
        int sz = nums.size();
        stack< int > st;
        for(int  i=0;i<sz;i++){
           if(st.empty() || nums[st.top()]>nums[i]) st.push(i);
        }
        int j = sz-1;
        //while(j>=0){
            while(!st.empty() && j>=0){
                int x = st.top();
                if(nums[j]>=nums[x] && j>=x){
                    ans = max(ans, j-x);
                    st.pop();
                    //break;
                }else --j;
            }
            //--j;
        //}

        
        return ans;
    }
};
