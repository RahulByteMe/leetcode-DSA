class Solution {
public:
void dfs(int row,int col,vector<vector<int>>&vis,vector<vector<char>>& board){
    vis[row][col]=1;
    
    int dr[]={-1,1,0,0};
    int dc[]={0,0,-1,1};
    for(int i=0;i<4;i++){
        int nr=row+dr[i];
        int nc=col+dc[i];
       if(nr >= 0 && nr < board.size() &&
   nc >= 0 && nc < board[0].size() &&
   board[nr][nc] == 'O' && !vis[nr][nc])
{
    dfs(nr, nc, vis, board);
}
    }
}
    void solve(vector<vector<char>>& board) {
        if(board.empty()) return;
        int n=board.size();
        int m=board[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));

        for(int i=0;i<n;i++){
            if(board[i][0]=='O'&&!vis[i][0]){
                dfs(i,0,vis,board);
            }
            if(board[i][m-1]=='O'&&!vis[i][m-1]){
                dfs(i,m-1,vis,board);
            }
        }
        for(int i=0;i<m;i++){
            if(board[0][i]=='O'&&!vis[0][i]){
                dfs(0,i,vis,board);
            }
            if(board[n-1][i]=='O'&&!vis[n-1][i]){
                dfs(n-1,i,vis,board);
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='O'&&!vis[i][j]){
                    board[i][j]='X';
                }
            }
        }

    }
};