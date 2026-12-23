class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int s=0;
        int r=0;
        while(true){
           if(r==minutes){
            break;
           }
           s+=customers[r]*grumpy[r];
           r++;
        }
        int st=0;
        int en=minutes-1;
        int l=0;
        int ma=s;
        while(r<customers.size()){
            s-=customers[l]*grumpy[l];
            s+=customers[r]*grumpy[r];
            if(s>ma){
                ma=s;
                st=l+1;
                en=r;
            }
            l++;
            r++;
        }
        for(int j=st;j<=en;j++){
            grumpy[j]=0;
        }
        int a=0;
        for(int i=0;i<customers.size();i++){
            if(grumpy[i]==0){
                a+=customers[i];
            }
        }
        return a;
    }
};