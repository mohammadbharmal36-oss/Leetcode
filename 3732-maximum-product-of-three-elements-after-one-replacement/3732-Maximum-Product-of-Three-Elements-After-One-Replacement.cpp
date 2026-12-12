class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long x=0;
        long long y=0;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>=abs(x)){
              y=x;
              x=nums[i];
            }
            else if(abs(nums[i])>abs(y)){
                y=nums[i];
            }
        }
        long long z=x*y;
        if(z<0){
            return z*-100000*1LL;
        }
        return z*100000*1LL;
    }
};