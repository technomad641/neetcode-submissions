class Solution {
public:
    int searchBS(int l, int h, vector<int>& nums, int target){

        int  L= l;
        int  H = h;
        while(l<=h){
            int m = l+(h-l)/2;
            if(nums[m]== target) return m;
            if(nums[m] == nums[h] && nums[m] == nums[l]){
                ++l;
                --h;
                //continue;
            }
            else if(nums[m] > target) h = m-1;
            else l = m+1;
        }
        
        return -1;
    }
    bool search(vector<int>& nums, int target) {
        int l =0;
        int h = nums.size()-1;
        int sz = h;
        while(l<h){
            int m = l+(h-l)/2;
            if(nums[m]< nums[h]) h = m;
            else if(nums[m]> nums[h]) l = m+1;
            else ++l;
        }

        //cout<< l<<endl;
        // now l is lowest value aka pivot;

        int V = -1;
        V = searchBS(l, sz, nums, target);
        if( V != -1){
            return true;
        }
        V = searchBS(0, l-1, nums, target);

        return V!= -1;
    }
};