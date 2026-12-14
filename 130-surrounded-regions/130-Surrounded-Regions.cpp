class Solution {
public:
    void fn(vector<vector<char>> &b,int i,int j){
        int n=b.size();
        int m=b[0].size();
        if(i<0||j<0||i>=n||j>=m||b[i][j]=='X'){
            return;
        }
        if(b[i][j]=='D') return;
        b[i][j]='D';
        fn(b,i-1,j);
        fn(b,i+1,j);
        fn(b,i,j-1);
        fn(b,i,j+1);
    }
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='O'&&(i==0||j==0||i==n-1||j==m-1)){
                    fn(board,i,j);
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='O'){
                    board[i][j]='X';
                }
                else if(board[i][j]=='D'){
                    board[i][j]='O';
                }
            }
        }
    }
};