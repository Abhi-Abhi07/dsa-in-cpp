// Problem link: https://leetcode.com/problems/kth-distinct-string-in-an-array/

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>cnt;
        for(string &s: arr)
            cnt[s]++;

        int x = 0;
        for(string &s: arr){
            if(cnt[s] == 1) x++;
            if(x == k)  return s;
        }
        return "";
    }
};