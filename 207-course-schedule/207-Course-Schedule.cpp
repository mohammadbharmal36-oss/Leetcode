static const auto fast = [](){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 0;
}();
class Solution {
public:
   void sol( vector<vector<int>>& p,vector<int> &v,vector<int> &df,bool &f,int i){
    if(!f){
        return;}
    v[i]=1;
    df[i]=1;
    for(int j=0;j<p[i].size();j++){
        if(v[p[i][j]]!=1){
            sol(p,v,df,f,p[i][j]);
        }
        else if(df[p[i][j]]==1){
            f=false;
            return;
        }
    }
    df[i]=0;
   }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n=numCourses;
        vector<vector<int>> p(n);
        for(auto it:prerequisites){
            p[it[1]].push_back(it[0]);
        }
        vector<int> v(n,0);
        vector<int> df(n,0);
        bool f=true;
        for(int i=0;i<n;i++){
            if(v[i]==0){
                sol(p,v,df,f,i);
            }
            if(!f){
                return false; 
            }
        }
        return f;
    }
};