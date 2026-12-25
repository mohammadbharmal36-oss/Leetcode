class Solution {
public:
    vector<int> filterRestaurants(vector<vector<int>>& restaurants, int veganFriendly, int maxPrice, int maxDistance) {
        map<int,set<int,greater<int>>,greater<int>> m;
        for(auto &l:restaurants){
            if(veganFriendly==1){
            if(l[2]==veganFriendly&&l[3]<=maxPrice&&l[4]<=maxDistance){
                m[l[1]].insert(l[0]);
            }}
            else{
                if(l[3]<=maxPrice&&l[4]<=maxDistance){
                m[l[1]].insert(l[0]);
            }

            }
        }
        vector<int> v;
        for(auto &l:m){
            for(auto &k:l.second){
                v.push_back(k);
            }
        }
        return v;
        
    }
};