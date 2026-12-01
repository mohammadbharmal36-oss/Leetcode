class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> s(nums.begin(),nums.end());
        for(auto l:nums){
            int n=l;
            int x=0;
            while(l!=0){
                x=x*10+l%10;
                l/=10;
            }
            if(!s.count(x))return n;
        }
        return -1;
    }
};