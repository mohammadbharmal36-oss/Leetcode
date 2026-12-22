class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> f(256,0);
        for(auto it:s){
            f[it]++;
        }
        int x=256-count(f.begin(),f.end(),0);
        if(x<=k){
            return 0;
        }
        int y=x-k;
        for(int i=0;i<256;i++){
            if(f[i]==0){
                f[i]=INT_MAX;
            }
        }
        int ans=0;
        while(y>0){
          auto it=min_element(f.begin(),f.end());
          ans+=*it;
          y--;
          int i=distance(f.begin(),it);
          f[i]=INT_MAX;
        }
        return ans;
    }
};