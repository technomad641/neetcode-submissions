class Solution {
public:
    
    bool isValid(const vector<string>& board, int row, int col) {
        int n = board.size();

        // Same column in earlier rows.
        for (int r = 0; r < row; r++) {
            if (board[r][col] == 'Q') {
                return false;
            }
        }

        // Upper-left diagonal.
        for (int r = row - 1, c = col - 1;
             r >= 0 && c >= 0;
             r--, c--) {
            if (board[r][c] == 'Q') {
                return false;
            }
        }

        int newx = row;
        int newy = col;
        while(newx>=0 && newy>=0){
            if(board[newx][newy]=='Q') return false;
            newx--;
            newy--;
        }
        newx = row;
        newy = col;
        while(newx>=0 && newy<n){
            if(board[newx][newy]=='Q') return false;
            newx--;
            newy++;
        }


       

        return true;
    }

    //int cnt =0;
    void placeAllQueens(vector<vector<string>> & ans,vector<string>M, int current_row){
        int R = M.size();
        int C = R;
        if(current_row == R){
            ans.push_back(M); 
            return;
        }

       // for(int i=0;i<R;i++){
            // check all columns now
            int FL = 1;
            for(int j=0;j<C;j++){
                if(M[current_row][j]=='.'){
                    // this can be a valid position as its an empty spot now
                    if(isValid(M, current_row, j)){
                        M[current_row][j]= 'Q';
                        current_row+=1;
                        FL=0;
                        placeAllQueens(ans, M, current_row);
                        current_row--;
                        M[current_row][j]= '.';
                        //break;
                    }
                }
            }
        
        
    }
    vector<vector<string>> solveNQueens(int n) {
        string temp ="";
        vector<string>M;
        for(int i=0;i<n;i++){
            temp+=".";
        }
        for(int i=0;i<n;i++){
            M.push_back(temp);
        }
    vector<vector<string>> ans;
    int r =0;
    placeAllQueens(ans, M, r);
    return ans;


    }
};
