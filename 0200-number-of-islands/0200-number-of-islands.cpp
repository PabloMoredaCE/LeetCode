class Solution {
public:

    void sink(int row, int col, vector<vector<char>>& grid) {
        if(row < 0 || row >= grid.size() || col < 0 || col >= grid[0].size()) {
            return;
        }
        if(grid[row][col] != '1') { return; }
        grid[row][col] = '0';
        sink(row + 1, col, grid); 
        sink(row - 1, col, grid);
        sink(row, col + 1, grid); 
        sink(row, col - 1, grid);
    }

    int numIslands(vector<vector<char>>& grid) {
        int result = 0;
        for(int i = 0; i < grid.size(); i++) {
            for(int k = 0; k < grid[i].size(); k++) {
                if(grid[i][k] == '1') {
                    result++;
                    sink(i, k, grid);
                }
            }
        }
        return result;
    }
};