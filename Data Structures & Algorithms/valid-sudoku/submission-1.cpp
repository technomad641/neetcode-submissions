class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int r = board.size();
        if(r ==0) return false;
        int c = board[0].size();

        // validate all rows and columns
        for(int r = 0;r<9;r++){
            map< char , int > cnt;
            for(int c = 0;c<9;c++){
                cnt[board[r][c]]++;
            }
            for(auto &p: cnt){
                if(p.second >1 && p.first != '.') return false;
            }
        }


        for(int c = 0;c<9;c++){
            map< char , int > cnt;
            for(int r = 0;r<9;r++){
                cnt[board[r][c]]++;
            }
            for(auto &p: cnt){
                if(p.second >1 && p.first != '.') return false;
            }
        }

        // validate all 3*3
        for(int r=0;r<9;r+=3){
            for(int c=0;c<9;c+=3){
                int newi = r+2;
                int newj = c+2;
                map< char , int > cnt;
                for(int i=r;i<=newi;i++){
                    for(int j=c;j<=newj;j++){
                        cnt[board[i][j]]++;
                    }
                }
                for(auto &p: cnt){
                if(p.second >1 && p.first != '.') return false;
             }

                //check now for(i, newi) and (j, newi)
            }
        }
        return true;
    }
};
