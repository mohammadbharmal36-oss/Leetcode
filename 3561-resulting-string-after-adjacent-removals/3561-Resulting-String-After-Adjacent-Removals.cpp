class Solution {
public:
    string resultingString(string s) {
        vector<char> v;
        for(auto l:s){
            if(v.empty()){
                v.push_back(l);
                continue;
            }
            if(abs(v.back()-l)==1||abs(v.back()-l)==25){
                v.pop_back();
            }
            else{
                v.push_back(l);
            }
        }
        string ans(v.begin(),v.end());
        return ans;
    }
};