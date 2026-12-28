// Problem link: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/

class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<pair<int,int>>values;
        int n = lights.size();
        for(int i=0; i<n; i++)
            if(lights[i])
                values.push_back({lights[i],i});
        
        sort(values.rbegin(),values.rend());
        for(auto &[v,i]: values){
            int pre = i-1;
            int x = v;
            while(pre >= 0 && pre >= i-v && lights[pre] < x){
                lights[pre] = x--;
                pre--;
            }

            int next = i+1;
            x = v;
            while(next < n && next <= i+v && lights[next] < x){
                lights[next] = x--;
                next++;
            }
        }

        int cnt = 0;
        int i = 0;
        while(i<n){
            while(i<n && lights[i]) i++;

            int start = i;
            while(i<n && lights[i] == 0) i++;
            
            int len = i - start;
            cnt += (len + 2) / 3;
        }
        return cnt;
    }
};