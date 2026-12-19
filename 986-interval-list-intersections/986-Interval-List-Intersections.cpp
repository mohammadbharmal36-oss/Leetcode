class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        int i=0;
        int j=0;
        vector<vector<int>> ans;
        while(i<firstList.size()&&j<secondList.size()){
            int ma=min(secondList[j][1],firstList[i][1]);
            int mi=max(firstList[i][0],secondList[j][0]);
            if(mi<=ma){
                ans.push_back({mi,ma});
            }
            if(firstList[i][1]<secondList[j][1]){
                i++;
            }
            else{
                j++;
            }
        }
        return ans;
    }
};