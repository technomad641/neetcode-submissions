    class Solution {
    public:

        bool finddays(vector<int>& weights, int T, int days) {
            int sz = weights.size();
            
            int i =0;
            int R = T;
            int ans = 1;
            while(i<sz){
                T-=weights[i];
                if(T<0){
                    T = R;
                    ++ans;
                }else{
                    ++i;
                }
            }
            return ans<=days;
        }

        //return usedDays <= days;

        int shipWithinDays(vector<int>& weights, int days) {
            
            //sort(begin(weights), end(weights));
            
            int szz = weights.size()-1;
            int l = INT_MIN;
            int h = 0;


            for(auto & x: weights){
                l = max(l, x);
                h+=x;
            }
            int ans = l;
            while(l<=h){
                int m = l+(h-l)/2;
                if(finddays(weights,m, days)){
                    ans = m;
                    h = m-1;
                }else l = m+1;
            }
            return ans;

        }
    };