class Solution {
public:
    // MISTAKE 1: In your notes, vis and pm were missing '&' (pass by reference).
    // Without '&', C++ makes copies and perimeter stays 0 in islandPerimeter.
    void dfs(vector<vector<int>>& grid, int i, int j, vector<vector<int>>& vis, int& pm) {
        int m = grid.size();
        int n = grid[0].size();

        if (i < 0 || j < 0 || i >= m || j >= n || grid[i][j] == 0) {
            pm += 1;
            return;
        }
        
        if (vis[i][j] == 1) {
            return;
        }
        vis[i][j] = 1;
        dfs(grid, i - 1, j, vis, pm);
        dfs(grid, i, j + 1, vis, pm);
        dfs(grid, i + 1, j, vis, pm);
        dfs(grid, i, j - 1, vis, pm);
    }

    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int perimeter = 0;
        vector<vector<int>> vis(m, vector<int>(n, 0));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    dfs(grid, i, j, vis, perimeter);
                    return perimeter;
                }
            }
        }
        return perimeter;
    }
};