class Solution {
public:

    std::pair<int,int> checkTopCorner(vector<vector<int>>& land, int row, int col) {
        std::pair<int,int> ret = {row, col};

        // Check up
        if(row > 0 && land[row - 1][col] == 1) {
            ret = checkTopCorner(land, row - 1, col);
        }
        // Check left
        if(col > 0 && land[ret.first][col - 1] == 1) {
            ret = checkTopCorner(land, ret.first, col - 1);
        }

        return ret;
    }

    std::pair<int,int> checkBottomCorner(vector<vector<int>>& land, int row, int col) {
        std::pair<int,int> ret = {row, col};

        // Check down
        if(row + 1 < land.size() && land[row + 1][col] == 1) {
            ret = checkBottomCorner(land, row + 1, col);
        }
        // Check right
        if(ret.second + 1 < land[ret.first].size() && land[ret.first][ret.second + 1] == 1) {
            ret = checkBottomCorner(land, ret.first, ret.second + 1);
        }

        return ret;
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        std::vector<std::vector<int>> result;

        // Iterate through the land
        for(int i = 0; i < land.size(); i++) {
            for(int k = 0; k < land[i].size(); k++) {
                // If found land, check around
                if(land[i][k] == 1) {
                    std::pair<int,int> top = checkTopCorner(land, i, k);
                    std::pair<int,int> bottom = checkBottomCorner(land, i, k);

                    result.push_back({top.first, top.second, bottom.first, bottom.second});

                    // Mark the entire rectangle as visited
                    for(int r = top.first; r <= bottom.first; r++) {
                        for(int c = top.second; c <= bottom.second; c++) {
                            land[r][c] = 0;
                        }
                    }
                }
            }
        }

        return result;
    }
};