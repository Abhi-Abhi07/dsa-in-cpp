// Problem link: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        int i = 0;
        for(string &w: words){
            if(w.length() > n-i)    return false;
            int m = w.length();
            int j = 0;
            while(j<m && s[i] == w[j]){
                i++;
                j++;
            }

            if(j<m) return false;
            if(i==n)    break;
        }
        return i == n;
    }
};