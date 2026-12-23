class Solution {
public:
    string rankTeams(vector<string>& votes) {
        int n = votes.size();
        int k = votes[0].size();
        vector<vector<int>> f(26, vector<int>(k, 0));
        for(int i=0;i<n;i++){
            for(int j=0;j<k;j++){
                f[votes[i][j]-'A'][j]++;
            }
        }
        string p=votes[0];
        sort(p.begin(), p.end(),[&](char a,char b){
            if(f[a-'A']==f[b-'A']){
                return a<b;
            }
            return f[a-'A']>f[b-'A'];
        });
        return p;
    }
};