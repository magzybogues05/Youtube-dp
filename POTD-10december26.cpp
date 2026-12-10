class Solution {
  public:
    int shortCycle(vector<vector<int>>& adj) {
        // Code here
        int ans = INT_MAX;
        int V= adj.size();
        for(int src = 0; src < V; src++) 
        {

            vector<int> dist(V, -1);
            vector<int> parent(V, -1);

            queue<int> q;

            q.push(src);
            dist[src] = 0;

            while(!q.empty()) 
            {
                int u = q.front();
                q.pop();

                for(auto v : adj[u]) 
                {
                    if(dist[v] == -1) 
                    {
                        dist[v] = dist[u] + 1;
                        parent[v] = u;

                        q.push(v);
                    }
                    else if(v != parent[u]) 
                    {
                        ans = min(ans, dist[u] + dist[v] + 1);
                    }
                }
            }
        }

        return ans == INT_MAX ? -1 : ans;
    }
};