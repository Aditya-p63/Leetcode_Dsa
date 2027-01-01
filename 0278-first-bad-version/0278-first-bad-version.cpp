// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long int ans = 0, lo = 1, hi = n;
        while(lo<=hi){
            long long int mid = lo + (hi-lo)/2;
            if(isBadVersion(mid)==true){
                ans = mid;
                hi = mid-1;
            }
            else lo = mid+1;
        }
        return ans;
    }
};