class Solution {
public:
    int countinvertedpyr(vector<vector<int>> grid) {
        int r = grid.size();
        int c = grid[0].size();
        int result = 0;
        for (int i = 1; i < r; i++) {
            for (int j = 1; j < c-1; j++) {
                if (grid[i][j] && grid[i - 1][j]) {

                    grid[i][j] =min(grid[i - 1][j - 1], grid[i - 1][j + 1]) + 1;
                    result += grid[i][j] - 1;
                }
            }
        }
        return result;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int result = countinvertedpyr(grid);
        reverse(grid.begin(), grid.end());
        result += countinvertedpyr(grid);
        return result;
    }
};