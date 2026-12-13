class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
       int n=grid.size();
       int m=grid[0].size();
       vector<vector<int>> f(n,vector<int>(m,1));
       queue<pair<pair<int,int>,int>> q;
       int t=0;
       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==2&&f[i][j]!=2){
                f[i][j]=2;
                q.push({{i,j},0});
            }
            else if(grid[i][j]==0){
                   f[i][j]=0;
            }
        }
        }
        vector<int> row={-1,0,+1,0};
        vector<int> col={0,1,0,-1};
        int ans=0;
        while(!q.empty()){
            int r=q.front().first.first;
            int c=q.front().first.second;
            int t=q.front().second;
            q.pop();
            ans=max(ans,t);
            for(int i=0;i<row.size();i++){
                int ro=r+row[i];
                int co=c+col[i];
                if(ro>=0&&co>=0&&ro<n&&co<m&&grid[ro][co]==1&&f[ro][co]!=2){
                    q.push({{ro,co},t+1});
                    f[ro][co]=2;
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(f[i][j]==1){
                    return -1;
                }
            }
        }
        return ans;
       
    }
};