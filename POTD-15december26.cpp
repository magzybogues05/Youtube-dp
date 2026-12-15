class Solution {
  public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
        // code here
        
        int V = adj.size();
        vector<int> dist(V, -1);
        queue<int> q;

        q.push(0);
        dist[0] = 0;

        while (!q.empty()) 
        {
            int node = q.front();
            q.pop();

            if (node == x)
            {
                return dist[node];
            }

            for (int neighbour : adj[node]) 
            {
                if (dist[neighbour] == -1) 
                {
                    dist[neighbour] = dist[node] + 1;
                    q.push(neighbour);
                }
            }
        }

        return -1;
    }
};