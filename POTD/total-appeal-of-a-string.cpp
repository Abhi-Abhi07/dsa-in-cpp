// Problem link: https://leetcode.com/problems/total-appeal-of-a-string/

class Solution {
public:
    long long appealSum(string s) {
        vector<int> last_position(26,-1);
        int n = s.length();
        long long ans = 0;
        for(int i=0; i<n; ++i){
            ans = ans + 1LL * (i - (last_position[s[i]-'a'+0])) * (n-i);
            last_position[s[i]-'a'+0] = i;
        }
        return ans;
    }
};