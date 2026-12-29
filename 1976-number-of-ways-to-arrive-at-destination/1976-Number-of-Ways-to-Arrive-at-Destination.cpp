class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        int mod=1e9+7;
        vector<vector<pair<int,int>>> v(n);
        for(auto &l:roads){
            v[l[0]].push_back({l[1],l[2]});
            v[l[1]].push_back({l[0],l[2]});
        }
        vector<int> ways(n,0);
        ways[0]=1;
        set<pair<long long,int>> s;
        s.insert({0,0});
        vector<long long> dis(n,LLONG_MAX);
        dis[0]=0;
        while(!s.empty()){
            auto it=*s.begin();
            s.erase(s.begin());
            int node=it.second;
            long long d=it.first;
            for(auto &l:v[node]){
                int adj = l.first;
                int wt = l.second;
                if(d+wt<dis[adj]){
                    if(dis[adj]!=LLONG_MAX){
                        s.erase({dis[adj],adj});
                    }
                    dis[adj]=d+wt;
                    s.insert({d+wt,adj});
                    ways[adj]=ways[node];
                }
                else if(d+wt==dis[adj]){
                    ways[adj]=(ways[adj]+ways[node])%mod;
                }
            }
           
        }
        return ways[n-1];
    }
};