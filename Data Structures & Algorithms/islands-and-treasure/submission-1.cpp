class Solution {
   public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        int m = grid.size(), n = grid[0].size();

        vector<pair<int, int>> moves = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    q.push({i, j});
                }
            }
        }

        while (!q.empty()) {
            pair<int, int> p = q.front();
            q.pop();
            int row = p.first, col = p.second;
            for (auto d : moves) {
                int x = row + d.first, y = col + d.second;
                if (x >= 0 && y >= 0 && x < m && y < n) {
                    if (grid[x][y] == 0 || grid[x][y] == -1 || grid[x][y] != 2147483647) {
                        continue;
                    }
                    grid[x][y] = grid[row][col]+1;
                    q.push({x,y});
                }
            }
        }
    }
};
