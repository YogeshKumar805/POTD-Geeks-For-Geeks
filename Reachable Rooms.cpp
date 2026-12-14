class Solution {

  public:

    int bfsCount(int start, int n, const vector<vector<int>>& graph, vector<bool>& visited) {

        queue<int> q;

        q.push(start);

        visited[start] = true;

        int count = 0;

 

        while (!q.empty()) {

            int curr = q.front();

            q.pop();

            count++;

 

            for (int next : graph[curr]) {

                if (!visited[next]) {

                    visited[next] = true;

                    q.push(next);

                }

            }

        }

        return count;

    }

 

    int reachableRooms(int n, vector<vector<int>>& gates) {

        vector<vector<int>> adj(n + 1), revAdj(n + 1);

        

        for (const auto& gate : gates) {

            int u = gate[0];

            int v = gate[1];

            adj[u].push_back(v);

            revAdj[v].push_back(u);

        }

 

        // Step 1: Find a candidate room that can reach all others in the reversed graph

        // (i.e., a candidate for the unique sink SCC in the original graph).

        vector<bool> visited(n + 1, false);

        int candidate = -1;

        for (int i = 1; i <= n; i++) {

            if (!visited[i]) {

                bfsCount(i, n, revAdj, visited);

                candidate = i;

            }

        }

 

        // Step 2: Verify that the candidate is actually reachable from all n rooms

        // by checking if it can reach all n rooms in the reversed graph.

        fill(visited.begin(), visited.end(), false);

        if (bfsCount(candidate, n, revAdj, visited) != n) {

            return 0;

        }

 

        // Step 3: Count all rooms in the candidate's strongly connected component

        // (all rooms reachable from the candidate in the original graph).

        fill(visited.begin(), visited.end(), false);

        return bfsCount(candidate, n, adj, visited);

    }

};

