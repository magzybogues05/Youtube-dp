class Solution {
  public:
  
  
    pair<int,int> bfs(int src, vector<vector<int>>& adj) 
    {

        int n = adj.size();

        vector<int> dist(n, -1);
        queue<int> q;

        q.push(src);
        dist[src] = 0;

        int farthestNode = src;
        int maxDist = 0;

        while(!q.empty()) 
        {
            int node = q.front();
            q.pop();

            for(auto neighbour : adj[node]) 
            {

                if(dist[neighbour] == -1) 
                {
                    dist[neighbour] = dist[node] + 1;
                    q.push(neighbour);

                    if(dist[neighbour] > maxDist) 
                    {
                        maxDist = dist[neighbour];
                        farthestNode = neighbour;
                    }
                }
            }
        }

        return {farthestNode, maxDist};
    }
  
    int diameter(vector<vector<int>>& adj) {
        // Code here
       
        auto [node, d] = bfs(0, adj);
        auto [endpoint, diameter] = bfs(node, adj);

        return diameter;

    }
};