// Problem link: https://leetcode.com/problems/toggle-light-bulbs/

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>v(101,false);
        for(int b: bulbs) v[b] = !v[b];

        vector<int>res;
        for(int i=0; i<101; i++)
            if(v[i]) res.push_back(i);

        return res;
    }
};