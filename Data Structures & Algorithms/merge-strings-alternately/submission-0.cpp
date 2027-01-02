class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int sz1 = word1.length();
        int sz2 = word2.length();
        string rem = "";
        string ans = "";
        int FL = 1;
        if(sz1 != sz2){
            if(sz1 > sz2){
                rem = word1.substr(sz2);
            }else rem = word2.substr(sz1);
        }
        int len = min(sz1, sz2);
        for(int i=0;i<len;i++){
            if(FL){
                ans = ans + word1[i] + word2[i];
                }
                //FL=0;   
            // }else{
            //     ans = ans + word2[i] + word1[i];
            //     FL=1;
            // }
        }

        return ans + rem;
    }
};