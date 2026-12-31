class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int> s;
        for(auto l:edges){
            if(s.find(l[0])!=s.end()){
                return l[0];
            }
            if(s.find(l[1])!=s.end()){
                return l[1];
            }
            s.insert(l[0]);
            s.insert(l[1]);
        }
        return -1;
    }
};