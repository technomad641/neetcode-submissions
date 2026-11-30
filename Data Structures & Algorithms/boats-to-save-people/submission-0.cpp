class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int l = 0;
        int h = people.size()-1;
        sort(begin(people), end(people));
        int ans =0;
        while(l<=h){
            if(people[h] + people[l]<=limit){
                ++l;
                --h;
                ++ans;
            }else{
                --h;
                ++ans;
            }
        }
        return ans;
    }
};