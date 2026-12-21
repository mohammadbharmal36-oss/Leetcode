class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<vector<int>> adre(n);
       vector<int> v(n,0);
       for(int i=0;i<n;i++){
        for(auto it:graph[i]){
            adre[it].push_back(i);
            v[i]++;
        }
       }
       queue<int> q;
       vector<int> safe;
       for(int i=0;i<n;i++){
        if(v[i]==0){
             q.push(i);
        }
       }
       while(!q.empty()){
        int p=q.front();
        q.pop();
        safe.push_back(p);
        for(auto it:adre[p]){
            v[it]--;
            if(v[it]==0){
                q.push(it);
            }
        }
       }
       sort(safe.begin(),safe.end());
       return safe;

    }
};