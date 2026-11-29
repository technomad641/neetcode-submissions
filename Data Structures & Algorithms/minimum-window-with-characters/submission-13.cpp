class Solution {
public:
    string minWindow(string s, string t) {
            unordered_map< char, int > m;
            for(auto &x : t) m[x]++;
            int left = 0;
            int sz = s.length();
            int ans = INT_MAX;
            int index = -1;
            int L = m.size();
            int len = 0;
            for(int right =0;right< sz;right++){
                char z = s[right];
                m[z]--;
                if(m[z] == 0) len++;
                while(len == L && m[s[left]]<1) { // exhausted all the characters and found a substring
                        m[s[left]]++;
                        if(ans >=right-left+1){
                            ans = right-left+1;
                            index = left;
                        }
                        if(m[s[left]]>0) --len;
                        ++left;
                }

            }
            return ans == INT_MAX ? "" : s.substr(index, ans);
    }
};
