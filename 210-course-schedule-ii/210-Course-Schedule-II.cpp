static const auto fast = [](){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 0;
}();
class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n=numCourses;
        vector<vector<int>> p(n);
        vector<int> v(n);
        for(auto it:prerequisites){
            p[it[1]].push_back(it[0]);
            v[it[0]]++;
        }
        
        queue<int> q;
        for(int i=0;i<n;i++){
            if(v[i]==0){
                q.push(i);
            }
        }
        vector<int> s;
        while(!q.empty()){
            int t=q.front();
            q.pop();
           s.push_back(t);
           for(auto it:p[t]){
            v[it]--;
            if(v[it]==0){
                q.push(it);
            }
           }
        }
        if(s.size()!=n){
    return {};
}
        return s;
    }
};