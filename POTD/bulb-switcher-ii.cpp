// Problem link: https://leetcode.com/problems/bulb-switcher-ii/

class Solution {
public:
    int flipLights(int n, int presses) {
        if(n == 1){
            if(presses == 0)    return 1;
            else return 2;
        }else if(n == 2){
            if(presses == 0)    return 1;
            if(presses == 1)    return 3;
            else return 4;
        }else{ 
            // For n >= 3, the first 3 bulbs determine all others (pattern repeats every 6).
            // Since b1, b2, b3 are dependent (any 2 combine to form the 3rd), max states = 2^3 = 8.
            if(presses == 0)    return 1;
            if(presses == 1)    return 4;
            if(presses == 2)    return 7;
            else return 8;
        }
        return 1;
    }
};