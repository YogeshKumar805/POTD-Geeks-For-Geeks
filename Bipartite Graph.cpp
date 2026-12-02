class Solution {
  public:
    
    bool bfs(int u, int currColor, vector<int>& color, vector<vector<int>>&adj) {
        
        queue<int> q;
        q.push(u);
        color[u] = currColor;
        
        while (!q.empty()) {
            
            int currNode = q.front();
            q.pop();
            
            for (int& v : adj[currNode]) {
                
                if (color[v] == color[currNode]) {
                    return false;
                } else if (color[v] == -1) {
                    color[v] = 1 - color[currNode];
                    q.push(v);
                }
            }
        }
        
        return true;
    }
    
    bool isBipartite(vector<vector<int>> &adj) {
        // code here
        
        
        // bipartite means you have to colour the graph and you can use only 
        // two colours and adjust colour should is not equal
        
        int n = adj.size();
        vector<int> color(n, -1);
        
        for (int i = 0; i < n; i++) {
            
            if (color[i] == -1 && bfs(i, 1, color, adj) == false) {
                return false;
            }
        }
        
        return true;
    }
};
