// Problem link: https://leetcode.com/problems/count-fertile-pyramids-in-a-land/

class Solution {
public:
    int cntPyramids(vector<vector<int>> grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        int cnt = 0;
        for(int i = rows-2; i >= 0; --i){
            for(int j = cols-2; j > 0; --j){
                if(grid[i][j] && grid[i+1][j]) { 
                    grid[i][j] = min(grid[i+1][j-1], grid[i+1][j+1]) + 1;
                    cnt += grid[i][j] - 1;
                }
            }
        }
        return cnt;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int res = cntPyramids(grid);
        reverse(begin(grid), end(grid));  
        res += cntPyramids(grid);
        return res;
    }
};