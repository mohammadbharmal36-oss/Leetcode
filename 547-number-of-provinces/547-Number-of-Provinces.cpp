class Solution {
public:
    void sol(vector<vector<int>> &a,vector<bool>&f,int &i){
        int n=a.size();
        f[i]=true;
        for(int j=0;j<n;j++){
            if(a[i][j]==1&&!f[j]){
                sol(a,f,j);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector<bool> f(n,false);
        int c=0;
        for(int i=0;i<n;i++){
            if(!f[i]){
                sol(isConnected,f,i);
                c++;
            }
        }
        return c;
    }
};