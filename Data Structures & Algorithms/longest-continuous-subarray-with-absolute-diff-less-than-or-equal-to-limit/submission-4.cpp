class Solution {
public:
    int isdiff(multiset< int >&st){
        int lowest = *st.begin();
        multiset< int >:: iterator it= prev(st.end());
        //--it;
    //  cout<<abs(lowest - *it)<<"-"<<endl;
        return  *it - lowest;
    }
    int longestSubarray(vector<int>& nums, int limit) {
        int sz = nums.size();
        //deque< int > q;
        int ans =1;
        multiset< int > st;
        int j = 0;
        for(int i=0;i<sz;i++){
            st.insert(nums[i]);
            cout<< *st.begin()<<" "<<*prev(st.end())<<" "<<endl;
            cout<<isdiff(st)<<endl;
            while(j<=i && isdiff(st)>limit){
                cout<< i<<" "<<j<<endl;
                st.erase(st.find(nums[j]));
                j++;
            }
            ans = max(ans, i-j+1);

        }
        return ans;
    }
};