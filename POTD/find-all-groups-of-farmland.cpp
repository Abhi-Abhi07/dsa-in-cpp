// Problem link: https://leetcode.com/problems/find-all-groups-of-farmland/

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size();
        int cols = land[0].size();

        vector<vector<int>> res;
        for(int r=0; r<rows; ++r){
            for(int c=0; c<cols; ++c){
                if(land[r][c] == 0) continue;
                
                int i=r;
                int j = c+1;
                while(i < rows && land[i][c]){
                    land[i][c] = 0;
                    j = c+1;
                    while(j < cols && land[i][j]){
                        land[i][j] = 0;
                        ++j;
                    }
                    ++i;
                }
                res.push_back({r,c,i-1,j-1});
            }
        }
        return res;
    }
};