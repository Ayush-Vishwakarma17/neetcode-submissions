class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int result = 0;
        int orangeCount = 0;
        vector<pair<int, int>> moves = {{1, 0}, {-1, 0}, {0 , 1}, {0, -1}};
        queue<pair<int, int>> q;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 2) {
                    q.push({i, j});
                   
                } else if (grid[i][j] == 1) {
                    orangeCount++;
                }
            }
        }
        if (orangeCount == 0) {
            return 0;
        }
        while (!q.empty()) {
    
            int size = q.size();
            while (size--) {
                auto[r, c] = q.front();
                q.pop();

                for (auto d: moves) {
                    int row = r + d.first, col = c + d.second;
                    if (row >= 0 && col >= 0 && row < m && col < n) {
                        if (grid[row][col] == 1) {
                            orangeCount--;
                            grid[row][col] = 2;
                            q.push({row, col});
                        }
                    }
                }
            }
            result++;
        }

        result--;
        return orangeCount == 0 ? result : -1;
    }
};
