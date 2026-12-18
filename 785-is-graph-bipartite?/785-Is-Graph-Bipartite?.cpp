class Solution {
public:
   void sol(vector<vector<int>>&g,vector<int> &v,bool &f,int i,int k){
    if(!f){
        return;
    }
    v[i]=k;
    if(k==1){
        k=2;
    }
    else if(k==2){
        k=1;
    }
    for(int j=0;j<g[i].size();j++){
        if(v[g[i][j]]==-1){
            sol(g,v,f,g[i][j],k);
        }
        else if(v[g[i][j]]==v[i]){
            f=false;
            return;
        }
    }
   }
    bool isBipartite(vector<vector<int>>& graph) {
        int n =graph.size();
        int k=1;
        vector<int> v(n,-1);
        bool f=true;
        for(int i=0;i<n;i++){
            if(v[i]==-1){
                sol(graph,v,f,i,k);
            }
        }
        return f;
    }
};