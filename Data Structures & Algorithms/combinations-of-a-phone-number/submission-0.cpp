class Solution {
public:
    vector<string> ans;
    string s;
    map< int , int > vis;
    map< char, vector< char > > m;
    void recur(int index, string&digits, string &s){
        if(index == digits.size()){
            ans.push_back(s);
            return;
        }
     //   for(int i=index;i<digits.length();i++){
          //  if(vis[i]) continue;
            for(auto &x : m[digits[index]]){
                s+=x;
                //vis[i]=1;
                recur(index+1, digits,s);
                s.pop_back();
                //vis[i]=0;
            }
      //  }
    }
    vector<string> letterCombinations(string digits) {
        s = "";
        m['2'] = {'a', 'b', 'c'};
        m['3'] = {'d', 'e', 'f'};
        m['4'] = {'g', 'h', 'i'};
        m['5'] = {'j', 'k', 'l'};
        m['6'] = {'m', 'n', 'o'};
        m['7'] = {'p', 'q', 'r', 's'};
        m['8'] = {'t', 'u', 'v'};
        m['9'] = {'w', 'x', 'y', 'z'};
        recur(0, digits, s);
        if(digits == "") {
            ans.clear();
            return ans;
        }
        return ans;
    }
};
