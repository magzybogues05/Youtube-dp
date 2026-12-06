class Solution {
  public:
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
        // Code here
        
        int V=adj.size();
        vector<int> indegree(V, 0);

        for (int u = 0; u < V; u++)
        {
            for (int v : adj[u]) 
            {
                indegree[v]++;
            }
        }

        queue<int> q;

        for (int i = 0; i < V; i++) 
        {
            if (indegree[i] == 0) 
            {
                q.push(i);
            }
        }

        vector<set<int>> ancestors(V);

        while (!q.empty()) 
        {

            int u = q.front();
            q.pop();

            for (int v : adj[u]) 
            {

                ancestors[v].insert(u);

                for (int x : ancestors[u]) 
                {
                    ancestors[v].insert(x);
                }

                indegree[v]--;

                if (indegree[v] == 0) 
                {
                    q.push(v);
                }
            }
        }

        vector<vector<int>> ans(V);

        for (int i = 0; i < V; i++) 
        {
            ans[i] = vector<int>(ancestors[i].begin(), ancestors[i].end());
        }

        return ans;
    }
};