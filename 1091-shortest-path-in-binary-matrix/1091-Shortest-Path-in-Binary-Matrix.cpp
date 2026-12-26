class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        if(grid[0][0]==1||grid[n-1][n-1]){
            return -1;
        }
        if(n==1){
            return 1;
        }
        int dx[8] = {-1,1,0,0,-1,-1,1,1};
        int dy[8] = { 0, 0,-1,1, -1,1,-1,1};
        queue<pair<pair<int,int>,int>> q;
        q.push({{0,0},1});
        grid[0][0]=1;
        while(!q.empty()){
            auto p=q.front();
            q.pop();
            int r=p.first.first;
            int c=p.first.second;
            int d=p.second;
            for(int i=0;i<8;i++){
                int x=r+dx[i];
                int y=c+dy[i];
                if(x>=0&&y>=0&&x<n&&y<n&&grid[x][y]==0){
                    if(x==n-1&&y==n-1){
                        return d+1;
                    }
                    q.push({{x,y},d+1});
                    grid[x][y]=1;
                }
            }
        }
        return -1;

    }
};