// Problem link: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/

class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};
        for(char &ch: s)
            freq[ch-'a'+0]++;

        sort(begin(freq),end(freq));
        int n = s.length();
        for(int i=25; i>=0 && k--; i--)
            n -= freq[i];
        
        return n;
    }
};