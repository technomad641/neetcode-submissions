class Solution {
public:
    unordered_map< int, int > m;
    int integerBreak(int n) {
        if(n==1) return m[n]= 1;
        if(n==2) return m[n]= 1;
        if(n==3) return m[n]= 2;
        if(n==4) return m[n]= 4;
        if(m.find(n)!= m.end()) return m[n];
        int max_prod = INT_MIN;
        for(int i=2;i<2*n;i++){
            int c = i* integerBreak(n-i);
            c = max(c,  i*(n-i));
            max_prod = max(max_prod, c);
        }
        return m[n] = max_prod;
    }
};