class Solution {
  public:
    int findCheapestCost(int V, vector<vector<int>>& edges, int src, int dst, int k) {
        // code here
        int INF = 1e9;

        vector<int> dist(V, INF);
        dist[src] = 0;

        for (int i = 0; i <= k; i++) 
        {

            vector<int> temp = dist;

            for (auto &edge : edges) 
            {
                int u = edge[0];
                int v = edge[1];
                int w = edge[2];

                if (dist[u] != INF) 
                {
                    temp[v] = min(temp[v], dist[u] + w);
                }
            }

            dist = temp;
        }

        return dist[dst] == INF ? -1 : dist[dst];
    }
};