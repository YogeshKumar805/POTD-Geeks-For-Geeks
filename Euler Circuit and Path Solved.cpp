class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis) {
        vis[node] = true;

        for (int it : adj[node]) {
            if (!vis[it]) {
                dfs(it, adj, vis);
            }
        }
    }

    int isEulerCircuit(vector<vector<int>>& adj) {
        int V = adj.size();
        vector<bool> vis(V, false);

        int start = -1;
        int odd = 0;

        // Find a starting vertex and count odd-degree vertices
        for (int i = 0; i < V; i++) {
            if (!adj[i].empty()) {
                start = i;
            }

            if (adj[i].size() % 2 != 0) {
                odd++;
            }
        }

        // Graph has no edges
        if (start == -1) return 2;

        // Check connectivity of non-isolated vertices
        dfs(start, adj, vis);

        for (int i = 0; i < V; i++) {
            if (!adj[i].empty() && !vis[i]) {
                return 0;
            }
        }

        // Determine Euler Path or Circuit
        if (odd == 0) return 2;
        if (odd == 2) return 1;

        return 0;
    }
};
