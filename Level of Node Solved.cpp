class Solution {
  public:
    int helper(int start, int end, vector<vector<int>>&adj, vector<bool>&visited){
        if(start == end)return 0;
        visited[start] = true;
        int dist = INT_MAX;
        for(auto it : adj[start]){
            if(visited[it])continue;
            int temp = helper(it, end, adj, visited);
            if(temp == INT_MAX)continue;
            dist = fmin(dist, 1 + temp);
        }
        return dist;
    }
    int nodeLevel(vector<vector<int>>& adj, int x) {
        // code here
        vector<bool>visited(adj.size(), false);
        int ans = helper(0, x, adj, visited);
        return ans == INT_MAX ? -1 : ans;
    }
};
