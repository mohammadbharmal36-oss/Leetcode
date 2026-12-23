class Solution {
public:
    vector<string> subdomainVisits(vector<string>& cpdomains) {
        unordered_map<string,int> m;
        for(auto l:cpdomains){
            int x=0;
            int i=0;
            while(l[i]>='0'&&l[i]<='9'){
                x=x*10+(l[i]-'0');
                i++;
            }
            i++;
            int n=l.size();
            m[l.substr(i)]+=x;
            for(int i=0;i<n;i++){
                if(l[i]=='.'){
                    m[l.substr(i+1)]+=x;
                }
            }
        }
        vector<string> ans;
        for(auto l:m){
            string p=to_string(l.second)+' '+l.first;
            ans.push_back(p);
        }
        return ans;

    }
};