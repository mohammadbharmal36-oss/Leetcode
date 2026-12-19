static const auto fast = [](){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 0;
}();
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string p;
        for(auto l:words){
            p+=l;
            if(s==p){
                return true;
            }
        }
        return false;
    }
};