// Problem link: https://leetcode.com/problems/first-bad-version/

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int s = 1;
        while(s < n){
            int mid = s + (n-s)/2;
            if(isBadVersion(mid))   n = mid;
            else    s = mid + 1;
        }
        return s;
    }
};