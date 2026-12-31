class Solution {
public:
    vector< int >nextGreatestFromRight;
    vector< int >nextGreatestFromLeft;
    int MOD = 1000000007;
    int sumSubarrayMins(vector<int>& arr) {
        arr.insert(arr.begin(), INT_MIN);
        arr.push_back(INT_MIN);
        long ans  =0;
        int sz = arr.size();
        nextGreatestFromRight.resize(sz, 1);
        nextGreatestFromLeft.resize(sz, 1);
        stack< int > st;
        for(int i=0;i<sz;i++){
            while(!st.empty() && arr[i]<arr[st.top()]){
                int k = st.top(); st.pop();
                nextGreatestFromRight[k] = i-k;
            }
            st.push(i);
        }
        st.pop(); st.pop();


        //  for(int i=0;i<sz;i++){
        //     cout<<i<<" "<< nextGreatestFromRight[i]<<endl;
        //  }

        // now find from left to right aka next smaller from left


        for(int i=sz-1;i>=0;i--){
            while(!st.empty() && arr[i]<=arr[st.top()]){
                int k = st.top(); st.pop();
                nextGreatestFromLeft[k] = k-i;
            }
            st.push(i);
        }

        for(int i=1;i<sz-1;i++){
         //   cout<<arr[i]<<" "<< nextGreatestFromLeft[i]<<" "<<nextGreatestFromRight[i]<<endl;
         }

        for(int i=1;i<=sz-2;i++){
            int len = (nextGreatestFromLeft[i])*(nextGreatestFromRight[i])*arr[i];
          //  cout<<len<<endl;
            //len*=arr[i];
            //int len = dis*(dis+1) % MOD;
            len%=MOD; 
            ans = (ans + len )%MOD;
        }
        return ans;

    }
};
