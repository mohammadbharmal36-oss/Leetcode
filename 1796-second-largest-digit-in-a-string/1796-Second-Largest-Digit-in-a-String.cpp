class Solution {
public:
    int secondHighest(string s) {
        int high=-1;
        int secondhigh=-1;
        for(int i=0;i<s.size();i++){
            if(s[i]>='a'&&s[i]<='z') continue;
            int x=s[i]-'0';
            if(x>high){
                secondhigh=high;
                high=x;
            }
            else if(x>secondhigh&&x!=high){
                secondhigh=x;
            }
        }
        return secondhigh;
    }
};