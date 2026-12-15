class Solution {
public:
    void sol(vector<vector<int>>&l,vector<vector<bool>>&f,vector<int> &d,int i,int j){
        int n=l.size();
        int m=l[0].size();
        if(i>=n||j>=m||i<0||j<0||l[i][j]==0||f[i][j]){
            return;
        }
        d[2]=max(d[2],i);
        d[3]=max(d[3],j);
        f[i][j]=true;
        sol(l,f,d,i+1,j);
        sol(l,f,d,i,j+1);
        sol(l,f,d,i-1,j);
        sol(l,f,d,i,j-1);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<bool>> f(n,vector<bool>(m,false));
        vector<vector<int>> v;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
             if(land[i][j]==1&&!f[i][j]){
             vector<int> d={i,j,i,j};
              sol(land,f,d,i,j);
              v.push_back(d);
             }
            }
        }
        return v;
    }
};