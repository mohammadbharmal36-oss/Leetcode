class Solution {
public:
   void sol(vector<vector<char>> &g,int i,int j){
    int n=g.size();
    int m=g[0].size();
    if(i<0||j<0||i>=n||j>=m||g[i][j]=='.'){
        return;
    }
    g[i][j]='.';
    sol(g,i-1,j);
    sol(g,i+1,j);
    sol(g,i,j-1);
    sol(g,i,j+1);
   }
    int countBattleships(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        int c=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='X'){
                    sol(board,i,j);
                    c++;
                }
            }
        }
        return c;
    }
};