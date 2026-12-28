class Solution {
public:
    int dfs(vector<vector<int>>& grid, int i, int j,
            vector<vector<int>>& visited, int& currarea) {
        int m = grid.size();
        int n = grid[0].size();

        if (i < 0 || j < 0 || i >= m || j >= n || grid[i][j] == 0 ||
            visited[i][j] == 1) {
            return 0;
        }
        visited[i][j] = 1;
        currarea += 1;

        dfs(grid, i - 1, j, visited, currarea);
        dfs(grid, i, j + 1, visited, currarea);
        dfs(grid, i + 1, j, visited, currarea);
        dfs(grid, i, j - 1, visited, currarea);

        return currarea;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int result = 0;
        int maxarea = 0;

        vector<vector<int>> visited(m, vector<int>(n, 0));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1 && !visited[i][j]) {
                    int currarea = 0;
                    result += 1;
                    maxarea = max(maxarea, dfs(grid, i, j, visited, currarea));
                }
            }
        }
        return maxarea;
    }
};