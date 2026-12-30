static const auto fast = [](){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 0;
}();
class Solution {
public:
    long long findPermutationDifference(string s,string t){
        vector<int> v[26];
        int freq[26]={0};
        for(int i=0;i<s.size();i++){
            v[s[i]-'a'].push_back(i);
        }
        long long c=0;
        for(int i=0;i<t.size();i++){
            int x=t[i]-'a';
            c+=abs(v[x][freq[x]]-i);
            freq[x]++;
        }
        return c;
    }
};