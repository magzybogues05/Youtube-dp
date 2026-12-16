class Solution {
  public:
  
  
    void dfs(int u, vector<vector<int>>&adj, vector<bool>&vis) 
    {
        vis[u] = true;

        for(int v : adj[u]) 
        {
            if(!vis[v]) 
            {
                dfs(v,adj,vis);
            }
        }
    }
  
    int isEulerCircuit(vector<vector<int>>& adj) {
        // code here
        int V=adj.size();
        int odd = 0;

        for(int i = 0; i < V; i++) 
        {
            if(adj[i].size() % 2 == 1) 
            {
                odd++;
            }
        }
        
        vector<bool> vis(V, false);

        int start = -1;

        for(int i = 0; i < V; i++) 
        {
            if(adj[i].size() > 0) 
            {
                start = i;
                break;
            }
        }

        if(start == -1) 
        {
            return 2;
        }

        
        dfs(start,adj,vis);

        for(int i = 0; i < V; i++) 
        {
            if(adj[i].size() > 0 && !vis[i]) 
            {
                return 0;
            }
        }

        if(odd == 0) 
        {
            return 2;
        }

        if(odd == 2)
        {
            return 1;
        }

        return 0;
    }
};