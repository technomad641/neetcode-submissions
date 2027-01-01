class Solution {
public:
    vector<vector<int>>sol;
    unordered_map< int, int > vis;
    void generateAllPermute(vector< int > &nums, vector< int >&temp){
            if(nums.size() == temp.size()) {
                sol.push_back(temp);
                return;
            }
            for(int i=0;i< nums.size();i++){
                if(!vis[i]){
                    temp.push_back(nums[i]);
                    vis[i]=1;
                    generateAllPermute(nums, temp);
                    temp.pop_back();
                    vis[i]=0;

                }
            }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        set<vector<int> > ans;
        vector< int > temp;
        generateAllPermute(nums, temp);
        vector<vector<int>>sol_f;
        for(auto &u : sol) ans.insert(u);
        for(auto &u : ans) sol_f.push_back(u);
        return sol_f;

    }
};