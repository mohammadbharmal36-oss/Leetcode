class Solution {
public:
    string customSortString(string order, string s) {
        vector<int> v(26,0);
        for (int i=0;i<s.size();i++) {
            v[s[i]-'a']++;
        }
        string ans = "";
        for (int i=0;i<order.size(); i++) {
            while (v[order[i]-'a']>0) {
                ans+=order[i];
                v[order[i]-'a']--;
            }
        }
        for (int i=0;i<26;i++) {
            while (v[i]>0) {
                ans+=char(i+'a');
                v[i]--;
            }
        }
        return ans;
    }
};