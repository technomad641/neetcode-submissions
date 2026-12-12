class Solution {
public:
    unordered_map< string, int > m;
    int total_ways(string s){
        int sz = s.length();
        
        if(sz == 0) return m[s]= 1;
        if(sz == 1) return m[s]= s[0] == '0' ? 0 :1;
        
        if(s[0] == '0') return m[s]=0;

        if(m.find(s)!= m.end()) return m[s];
        int sum_total_ways = 0;
        sum_total_ways = total_ways(s.substr(1));
        // only take 2 if its valid and otherwise not

        if(s[0]=='1' || (s[0]<='2' && s[1]<='6')) sum_total_ways += total_ways(s.substr(2)) ;

        return m[s] = sum_total_ways;
    }
    int numDecodings(string s) {
        return total_ways(s);
    }
};
