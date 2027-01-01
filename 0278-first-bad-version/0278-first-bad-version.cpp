// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        if(n == 0 || (n == 1 && isBadVersion(n))) return n;
        int l = 1;
        int r = n;
        while(l <= r){ 
            int mid = l + ((r-l)/2);

            if((isBadVersion(mid) && mid == 0) || 
                (isBadVersion(mid) && !isBadVersion(mid-1))){
                    return mid;
                }else{
                    if(isBadVersion(mid)){
                        r = mid-1;
                    }else{
                        l = mid+1;
                    }
                }
        }
        return -1;
    }
};