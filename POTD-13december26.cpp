class Solution {
  public:
  
  
    vector<int> vis, depth;
    int ans = -1;

    void dfs(int u, int d, vector<vector<int>>& adj) 
    {
        vis[u] = 1;
        depth[u] = d;

        for(int v : adj[u]) 
        {

            if(vis[v] == 0) 
            {
                dfs(v, d + 1, adj);
            }
            else if(vis[v] == 1) 
            {
                ans = max(ans, d - depth[v] + 1);
            }
        }

        vis[u] = 2;
    }
  
    int longestCycle(vector<vector<int>>& adj) {
        // code here
        int V= adj.size();
        vis.assign(V, 0);
        depth.assign(V, 0);

        for(int i = 0; i < V; i++) 
        {
            if(vis[i] == 0) 
            {
                dfs(i, 0, adj);
            }
        }

        return ans;
    }
};