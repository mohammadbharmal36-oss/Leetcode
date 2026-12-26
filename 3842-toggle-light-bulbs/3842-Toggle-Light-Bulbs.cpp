class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       vector<int> f(101,-1);
       for(int i=0;i<bulbs.size();i++){
        if(f[bulbs[i]]==-1){
            f[bulbs[i]]=1;
        }
        else{
            f[bulbs[i]]=1-f[bulbs[i]];
        }
       }
       vector<int> ans;
       for(int i=0;i<f.size();i++){
        if(f[i]==1){
            ans.push_back(i);
        }
       }
       return ans;
    }
};