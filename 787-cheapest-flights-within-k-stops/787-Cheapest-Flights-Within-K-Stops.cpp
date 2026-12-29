class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<vector<int>>> v(n);
        for(auto &l:flights){
            v[l[0]].push_back({l[1],l[2]});
        }
        vector<int> price(n,INT_MAX);
        queue<pair<int,pair<int,int>>> q;
        //stops,{node,price}
        q.push({0,{src,0}});
        price[src]=0;
        while(!q.empty()){
             auto it =q.front();
             q.pop();
             int stops=it.first;
             int node=it.second.first;
             int pri=it.second.second;
             if(stops>k) continue;
             for (auto &lo:v[node]){
                int adnode=lo[0];
                int total=lo[1];
                if(pri+total<price[adnode]){
                    price[adnode]=pri+total;
                    q.push({stops+1,{adnode,pri+total}});
                }
             }
        }
        if(price[dst]==INT_MAX){
            return -1;
        }
        return price[dst];
        
    }
};