class Solution {
  public:
  
    bool bfs(int src, vector<vector<int>> &adj, vector<int>& color) 
    {
        queue<int> q;

        q.push(src);
        color[src] = 0;

        while(!q.empty())
        {
            int node = q.front();
            q.pop();

            for(auto it : adj[node])
            {
                
                if(color[it] == -1)
                {
                    color[it] = 1 - color[node];
                    q.push(it);
                }
                else if(color[it] == color[node])
                {
                    return false;
                }
            }
        }

        return true;
    }
  
    bool isBipartite(vector<vector<int>> &adj) {
        // code here
        
        int V=adj.size();
        vector<int> color(V, -1);

        for(int i = 0; i < V; i++)
        {
            if(color[i] == -1)
            {
                if(!bfs(i, adj, color))
                {
                    return false;
                }
            }
        }

        return true;
    }
};