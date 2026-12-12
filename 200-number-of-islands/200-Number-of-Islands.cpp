class Solution {
public:
    void sol(vector<vector<char>> &g,vector<vector<bool>> &f,int i,int j){
        int n=g.size();
        int m=g[0].size();
        if(i>=n||j>=m||i<0||j<0||g[i][j]=='0'||f[i][j]){
            return;
        }
        f[i][j]=true;
        sol(g,f,i+1,j);
        sol(g,f,i-1,j);
        sol(g,f,i,j+1);
        sol(g,f,i,j-1);
    }
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<bool>> f(n,vector<bool>(m,false));
        int c=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1'&&!f[i][j]){
                    sol(grid,f,i,j);
                    c++;
                }
            }
        }
        return c;
    }
};