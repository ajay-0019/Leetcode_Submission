class Solution {
public:
    void dfs(int i,int j ,vector<vector<char>> &board,vector<vector<bool>> & vis,int n,int m){
        if(i>=n || i<0 || j>=m || j<0 || board[i][j]=='X' || vis[i][j]){
            return;
        }

        vis[i][j]=true;
        dfs(i+1,j,board,vis,n,m);
        dfs(i-1,j,board,vis,n,m);
        dfs(i,j+1,board,vis,n,m);
        dfs(i,j-1,board,vis,n,m);
    }
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        vector<vector<bool>> vis(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if((i==n-1 || i==0 || j==0 || j==m-1) && board[i][j]=='O' && !vis[i][j]){
                    dfs(i,j,board,vis,n,m);
                }
            }
        }
        for(int i=1;i<n-1;i++){
            for(int j=1;j<m-1;j++){
                if(board[i][j]=='O' && !vis[i][j]){
                    board[i][j]='X';
                }
            }
        }
    }
};