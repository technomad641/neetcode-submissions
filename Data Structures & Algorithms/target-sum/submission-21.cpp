class Solution {
public:
    unordered_map< int,unordered_map< int , int > > m;
    int canSumExist(int count, int S, vector<int>& nums){
        if(count ==  0){
            return S == 0 ? 1 : 0;
        }
        if(m.find(count)!= m.end() && m[count].find(S)!= m[count].end()) return m[count][S];

        int subtract = canSumExist(count-1, S-nums[count-1], nums);
        int plus = canSumExist(count-1, S+nums[count-1], nums);

        return m[count][S] =subtract + plus;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int sz = nums.size();
        return canSumExist(sz,target, nums);
    }
};
