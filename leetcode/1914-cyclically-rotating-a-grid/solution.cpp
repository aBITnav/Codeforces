class Solution {
public:
    vector<vector<int>> rotateGrid(vector<vector<int>>& grid, int k) {
        int rows=grid.size()-1,cols=grid[0].size()-1;
        vector<vector<int>> result=grid;
        for (int r = 0; r <= rows; r++) {
            for (int c = 0; c <= cols; c++) {
                int x = r < rows - r ? r : rows - r;
                int y = c < cols - c ? c : cols - c;
                int min = x < y ? x : y;
                int maxRow = rows - min;
                int maxCol = cols - min;
                int parameter = (maxRow + maxCol) * 2 - min * 4;

                int row = r;
                int col = c;
                for (int a = 0; a < k%parameter; a++) {
                    if (col == min && row < maxRow) {
                        row++;
                    }
                    else if (row == maxRow && col < maxCol) {
                        col++;
                    }
                    else if (row > min && col == maxCol) {
                        row--;
                    }
                    else if (row == min && col > min) {
                        col--;
                    }
                }
                result[row][col] = grid[r][c];
            }
        }
        return result;
    }
};
