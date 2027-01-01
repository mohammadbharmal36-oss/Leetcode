// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l=1;
        int r=n;
        int c=0;
        while(l<=r){
          int mid=l+(r-l)/2;
          bool f=isBadVersion(mid);
          if(f){
            c=mid;
            r=mid-1;
          }
          else if(!f){
            l=mid+1;
          }
        }
        return c;
    }
};