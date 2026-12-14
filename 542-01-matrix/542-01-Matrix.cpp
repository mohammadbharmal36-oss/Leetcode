
class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        vector<vector<int>> v(n,vector<int>(m,0));
        vector<vector<int>> f(n,vector<int>(m,0));
        queue<pair<pair<int,int>,int>> q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                    f[i][j]=1;
                    q.push({{i,j},0});}
            }
        }
        vector<int> row={-1,0,+1,0};
        vector<int> col={0,1,0,-1};
        while(!q.empty()){
            int r=q.front().first.first;
            int c=q.front().first.second;
            int t=q.front().second;
            q.pop();
            v[r][c]=t;
            for(int i=0;i<row.size();i++){
                int ro=r+row[i];
                int co=c+col[i];
                if(ro>=0&&co>=0&&ro<n&&co<m&&f[ro][co]==0){
                    q.push({{ro,co},t+1});
                    f[ro][co]=1;}
            }
        }
        return v;
    }
};
