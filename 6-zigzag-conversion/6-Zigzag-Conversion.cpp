static const auto fast = [](){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();
class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows==1||numRows >= s.size()){
            return s;
        }
        vector<string> a(numRows);
        int r=0;
        int d=1;
        for(int i=0;i<s.size();i++){
          a[r]+=s[i];
          if(r==0){
            d=1;
          }
          else if(r==numRows-1){
            d=-1;
          }
          r+=d;
        } 
        string ans;
        ans.reserve(s.size());
        for(auto l:a){
            ans+=l;
        }
        return ans;
    }
};