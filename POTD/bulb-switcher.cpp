// Problem link: https://leetcode.com/problems/bulb-switcher/

class Solution {
public:
    int bulbSwitch(int n) {
        int cnt = 0;
        long long x = 1;
        while(x*x <= n){
            cnt++;
            x++;
        }
        return cnt;
    }
};