class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> m;
        for(int i=0;i<nums.size();i++) {
            m[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++) {
            int x=operations[i][0];
            int y=operations[i][1];
            int ii = m[x];
            nums[ii] =y;
            m.erase(x);
            m[y]=ii;
        }
        return nums;
    }
};