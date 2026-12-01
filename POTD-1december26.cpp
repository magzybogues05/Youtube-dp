class Solution {
  public:
  
    bool dfs(int node, int parent, vector<int>& vis,
                 vector<vector<int>>& adj) {

        vis[node] = 1;
        
        for (int v : adj[node]) 
        {
            if (!vis[v])
            {
                if (dfs(v, node, vis, adj))
                {
                    return true;
                }
            }
            else if (v != parent) 
            {
                return true;
            }
        }

        return false;
    }
  
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        int V= adj.size();
        vector<int> vis(V, 0);
        for (int i = 0; i < V; i++) 
        {
            if (!vis[i]) 
            {
                if(dfs(i, -1, vis, adj))
                {
                    return true;
                }
            }
        }

        return false;
    }
};