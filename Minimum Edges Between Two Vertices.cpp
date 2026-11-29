class Solution {
  public:
    int minEdges(vector<vector<int>> &adj, int u, int v) {
        // If the source and destination are the same
        if (u == v) return 0;

        int n = adj.size();
        vector<bool> visited(n, false);
        queue<pair<int, int>> q; // Stores {current_vertex, edge_count}

        q.push({u, 0});
        visited[u] = true;

        while (!q.empty()) {
            auto [curr, edges] = q.front();
            q.pop();

            // If we reached the destination vertex
            if (curr == v) {
                return edges;
            }

            // Traverse all adjacent vertices
            for (int neighbor : adj[curr]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push({neighbor, edges + 1});
                }
            }
        }

        // If no path exists between u and v
        return -1;
    }
};
