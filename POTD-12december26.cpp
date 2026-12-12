class Solution {
  public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {
        // Code here
        
        int V=adj.size();
        if(V == 1) 
        {
            return {0};
        }

        vector<int> degree(V, 0);
        queue<int> q;

        for(int i = 0; i < V; i++) 
        {
            degree[i] = adj[i].size();

            if(degree[i] == 1) 
            {
                q.push(i);
            }
        }

        int remaining = V;

        while(remaining > 2) 
        {

            int sz = q.size();
            remaining -= sz;

            while(sz--) 
            {

                int node = q.front();
                q.pop();

                for(auto neighbour : adj[node]) 
                {
                    degree[neighbour]--;
                    if(degree[neighbour] == 1) 
                    {
                        q.push(neighbour);
                    }
                }
            }
        }

        vector<int> ans;

        while(!q.empty()) 
        {
            ans.push_back(q.front());
            q.pop();
        }

        return ans;
    }
};