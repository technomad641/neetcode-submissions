class Solution {
public:
    int searchBS(int l, int h, vector<int>& nums, int target){

        int  L= l;
        int  H = h;
        while(l<=h){
            int m = l+(h-l)/2;
            if(nums[m]== target) return m;
            if(nums[m] > target) h = m-1;
            else l = m+1;
        }
        
        return -1;
    }
    int search(vector<int>& nums, int target) {
        int l =0;
        int h = nums.size()-1;
        int sz = h;
        while(l<=h){
            int m = l+(h-l)/2;
            if(nums[m]< nums[h]) h = m;
            else l = m+1;
        }
        // now l is lowest value aka pivot;
        int V = searchBS(h, sz, nums, target);
        if( V!= -1){
            return V;
        }
        return searchBS(0, h-1, nums, target);
    }
};
