// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int i=1;
        int mid = n+(i-n)/2;
        if(n==1){
            return 1;
        }
        while(i<n){
            if(isBadVersion(mid) && !isBadVersion(mid-1)){
                return mid;
            }
            if(isBadVersion(mid)){
                n=mid-1;
            }
            else{
                i=mid+1;
            }
         mid = n+(i-n)/2;
        }
        return mid;
    }
};