// Problem link: https://leetcode.com/problems/replace-all-digits-with-characters/

class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        for(int i=1; i<n; i+=2){
            char c = (s[i] - '0' + s[i-1]);
            s[i] = c;
        }
        return s;
    }
};