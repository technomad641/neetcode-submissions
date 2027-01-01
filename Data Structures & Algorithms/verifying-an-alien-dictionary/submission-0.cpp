class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        map< char, int > pos;
        int sz = order.length();
        for(int i=0;i<sz;i++){
            pos[order[i]]=i;
        }
        auto lambda = [&](string &x, string &y) {
            int l = min(x.length(), y.length());
            for(int i=0;i<l;i++){
                if(x[i]!= y[i]){
                    return pos[x[i]] < pos[y[i]];
                }
            }
            return x.length() < y.length();
            //return pos[x] < pos[y];
        };

        vector<string>dup(words.begin(), words.end());
        sort(dup.begin(), dup.end(), lambda);
        sz = words.size();
        for(int i=0;i<sz;i++){
            if(dup[i]!= words[i]) return false;
        }
        return true;

    }
};