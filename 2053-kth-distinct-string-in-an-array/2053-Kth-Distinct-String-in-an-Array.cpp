class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> m;
        for(auto &l:arr){
            m[l]++;
        }
        int c=0;
        for(auto &l:arr){
            if(m[l]==1){
                c++;
                if(c==k){
                    return l;
                }
            }
        }
        return "";
        
    }
};