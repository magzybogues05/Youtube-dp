class Solution {
  public:
    bool isTree(int V, vector<vector<int>> &edges) {
        // code here
        if (edges.size() != V - 1)
        {
            return false;
        }

        vector<vector<int>> adj(V);

        for (auto &e : edges) 
        {
            int u = e[0];
            int v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> vis(V, false);

        queue<int> q;
        q.push(0);
        vis[0] = true;

        int count = 1;

        while (!q.empty()) 
        {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) 
            {
                if (!vis[v]) 
                {
                    vis[v] = true;
                    count++;
                    q.push(v);
                }
            }
        }

        return count == V;
    }
};