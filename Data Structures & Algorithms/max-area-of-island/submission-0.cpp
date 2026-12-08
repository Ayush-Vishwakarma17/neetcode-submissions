class Solution {
public:
int m, n;
void dfs (int i, int j, int &count, vector<vector<int>>& grid) {
    if (i < 0 || j < 0 || i >= m || j >= n) {return;}

    if (grid[i][j] == 0) {
        return;
    } 
    
    count++;
    grid[i][j] = 0;
    
    dfs(i, j+1, count, grid);
    dfs(i, j-1, count, grid);
    dfs(i+1, j, count, grid);
    dfs(i-1, j, count, grid);

}

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int Area = 0;
        m = grid.size(); n = grid[0].size();

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                int count = 0;
                if (grid[i][j] == 1) {
                    dfs(i, j, count, grid);
                    Area = max(count, Area);
                }
            }
        }

        return Area;
    }
};
