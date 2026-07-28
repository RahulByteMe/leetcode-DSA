class Solution {
public:
    int n,m;
    bool isValid(vector<vector<char>>& board,int row,int col,int d){
            for(int i=0;i<m;i++){
                if(board[row][i]==d)
                return false;
    }
            for(int i=0;i<m;i++){
                        if(board[i][col]==d)
                        return false;
            }
            int start_i=row/3*3;
            int start_j=col/3*3;
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    if(board[start_i+i][start_j+j]==d){
                        return false;
                    }
                }
            }
            return true;
    }
    bool solve(vector<vector<char>>& board){
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            if(board[i][j]=='.'){

                for(char d='1'; d<='9'; d++){

                    if(isValid(board,i,j,d)){
                        board[i][j]=d;

                        if(solve(board))
                            return true;

                        board[i][j]='.';
                    }
                }

                return false;
            }
        }
    }

    return true;
}
    
    void solveSudoku(vector<vector<char>>& board) {
         n=board.size();
        m=board[0].size();
        solve(board);
    }
    
};