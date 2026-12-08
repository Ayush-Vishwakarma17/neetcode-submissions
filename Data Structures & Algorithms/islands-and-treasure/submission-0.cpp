class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        int m = grid.size(), n = grid[0].size();

        vector<pair<int,int>> moves = {{1,0}, {-1, 0}, {0,1}, {0,-1}};

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    q.push({i, j});
                }
            }
        }

        while (!q.empty()) {
            pair<int , int> p = q.front(); q.pop();
            int row = p.first, col = p.second;

            int count = 1;
            queue<pair<int, int>> q2;
            q2.push({row, col});
            set<pair<int, int>> visited;
            visited.insert({row, col});
            while (!q2.empty()) {
                int size = q2.size();
                while (size--) {
                    pair<int , int> p2 = q2.front(); q2.pop();
                int r = p2.first, c = p2.second;
                
                for (auto d: moves) {
                    int x = r + d.first, y = c + d.second;
                    if (x >= 0 && y >= 0 && x < m && y < n) {
                        if (grid[x][y] != 0 && grid[x][y] != -1) {
                            grid[x][y] = min(count, grid[x][y]);
                            if (!visited.count({x, y})) {
                                q2.push({x, y});
                                visited.insert({x, y});
                            }
                        }
                    }
                }
                }
                count++;
            }

        }
    }
};
