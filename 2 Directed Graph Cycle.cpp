class Solution {
  public:
    bool isCyclic(vector<vector<int>> &adj) {
      // code here
      int n = adj.size();
      vector<int> indegree(n, 0);
      vector<int> topo;
      queue<int> q;

      for (vector<int> &list : adj) {
        for (int &node : list) {
          indegree[node]++;
        }
      }

      for (int i = 0; i < n; ++i) {
        if (indegree[i] == 0)
          q.push(i);
      }

      while (!q.empty()) {
        int node = q.front();
        q.pop();
        topo.push_back(node);
        for (int &adjNode : adj[node]) {
          indegree[adjNode]--;
          if (indegree[adjNode] == 0)
            q.push(adjNode);
        }
      }

      return !(topo.size() == n);
    }
};
