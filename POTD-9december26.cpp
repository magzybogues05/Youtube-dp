class Solution {
  public:
    int findMinCycle(vector<vector<vector<int>>>& adj) {
        // code here
        int INF = 1e9;
        int ans = INT_MAX;
        int V=adj.size();

        for(int u = 0; u < V; u++) 
        {
            for(auto edge : adj[u]) 
            {
                int v = edge[0];
                int w = edge[1];

                vector<int> dist(V, INF);

                priority_queue<
                    pair<int,int>,
                    vector<pair<int,int>>,
                    greater<pair<int,int>>
                > pq;

                dist[u] = 0;
                pq.push({0, u});

                while(!pq.empty()) 
                {

                    auto [d, node] = pq.top();
                    pq.pop();

                    if(d != dist[node])
                    {
                        continue;
                    }

                    for(auto &e : adj[node]) 
                    {
                        int neighbour = e[0];
                        int wt = e[1];

                        if((node == u && neighbour == v && wt == w) ||
                           (node == v && neighbour == u && wt == w))
                           {
                                continue;
                           }

                        if(dist[neighbour] > d + wt) 
                        {

                            dist[neighbour] = d + wt;
                            pq.push({dist[neighbour], neighbour});
                        }
                    }
                }

                if(dist[v] != INF) 
                {
                    ans = min(ans, dist[v] + w);
                }

            }
        }

        return ans;
    }
};