class Solution {
public:
    void dfs(vector<vector<int>>& isConnected, int i, vector<int>& visited) {
        int n = isConnected.size();
        visited[i] = 1;

        for (int j = 0; j < n; j++) {
            if (isConnected[i][j] == 1 && !visited[j]) {
                dfs(isConnected, j, visited);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        int result = 0;
        vector<int> visited(n, 0);

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                result += 1;
                dfs(isConnected, i, visited);
            }
        }

        return result;
    }
};