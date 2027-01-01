// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int s=0,j=n;
        while(s<j){
            long long m=s+(j-s)/2;
            if(isBadVersion(m)) j=m;
            else s=m+1;
        }
        return s;
    }
};