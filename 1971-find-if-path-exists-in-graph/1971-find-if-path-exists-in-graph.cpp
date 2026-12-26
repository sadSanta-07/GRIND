class Solution {
public:
    void solve(int node, vector<vector<int>>& adj, vector<int>& vis) {
        vis[node] = 1;

        for (int ngbr : adj[node]) {
            if (!vis[ngbr]) {
                solve(ngbr, adj, vis);
            }
        }
    }

    bool validPath(int n, vector<vector<int>>& edges, int source,
                   int destination) {
        vector<int> vis(n, 0);
        vector<vector<int>> adj(n);

        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        solve(source, adj, vis);

        return vis[destination];
    }
};