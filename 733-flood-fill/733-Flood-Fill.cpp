class Solution {
public:
    void sol(vector<vector<int>> &v,vector<vector<bool>>&f,int sr,int sc,int &c,int &k){
        int n=v.size();
        int m=v[0].size();
        if(sr>=n||sc>=m||sr<0||sc<0||v[sr][sc]!=k||f[sr][sc]){
            return;
        }
        v[sr][sc]=c;
        f[sr][sc]=true;
        sol(v,f,sr-1,sc,c,k);
        sol(v,f,sr+1,sc,c,k);
        sol(v,f,sr,sc-1,c,k);
        sol(v,f,sr,sc+1,c,k);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        vector<vector<bool>>f(image.size(),vector<bool>(image[0].size(),false));
        int k=image[sr][sc];
        sol(image,f,sr,sc,color,k);
        return image;
    }
};