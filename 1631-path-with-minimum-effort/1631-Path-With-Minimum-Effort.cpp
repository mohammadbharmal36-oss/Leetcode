class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();
        vector<vector<int>> dis(n,vector<int>(m,INT_MAX));
        set<pair<int,pair<int,int>>>s;
        dis[0][0]=0;
        s.insert({0,{0,0}});
        vector<int> dx={-1,0,1,0};
        vector<int> dy={0,1,0,-1};
        while(!s.empty()){
            auto it=*s.begin();
            int r=it.second.first;
            int c=it.second.second;
            s.erase(s.begin());
            for(int i=0;i<4;i++){
                int x=r+dx[i];
                int y=c+dy[i];
                if(r==n-1 && c==m-1){
                     return it.first;
                     }
                if(x>=0&&y>=0&&x<n&&y<m){
                    int f=max(it.first,abs(heights[r][c]-heights[x][y]));
                    if(f<dis[x][y]){
                        if(dis[x][y]!=INT_MAX){
                            s.erase({dis[x][y],{x,y}});
                        }
                        dis[x][y]=f;
                        s.insert({f,{x,y}});
                    }
                }
            }
        }
        return dis[n-1][m-1];
    }
};