// Problem link: https://leetcode.com/problems/match-substring-after-replacement/

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool mp[128][128] = {};
        for (const vector<char>& v : mappings) 
            mp[v[0]][v[1]] = true;
        
        int n = s.length();
        int m = sub.length();
        for(int i = 0; i <= (n-m); i++){
            int k = i;
            int j = 0;
            while(j<m){
                if(s[k] == sub[j] || mp[sub[j]][s[k]]){
                    k++;
                    j++;
                }else{
                    break;
                }
            }
            if(j == m)  return true;
        }
        return false;
    }
};