class Solution {
public:
    void dfs(vector<vector<char>>& grid, int i, int j, vector<vector<int>>& visited) {
        int m = grid.size();
        int n = grid[0].size();

        if (i < 0 || j < 0 || i >= m || j >= n || grid[i][j] == '0' || visited[i][j] == 1) {
            return;
        }

        visited[i][j] = 1;

        dfs(grid, i - 1, j, visited);
        dfs(grid, i, j + 1, visited);
        dfs(grid, i + 1, j, visited);
        dfs(grid, i, j - 1, visited);
    }

    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int result = 0;

        vector<vector<int>> visited(m, vector<int>(n, 0));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == '1' && !visited[i][j]) {
                    result += 1;
                    dfs(grid, i, j, visited);
                }
            }
        }

        return result;
    }
};