class Solution {
public:

    void dfs(int u, vector<int> &path, unordered_map<int, vector<int>> &adj) 
    {
        while (!adj[u].empty()) 
        {
            int v = adj[u].back();
            adj[u].pop_back();
            dfs(v,path,adj);
        }

        path.push_back(u);
    }


    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, int> indegree, outdegree;
        unordered_map<int, vector<int>> adj;
        vector<int> path;
        for (auto &p : pairs) 
        {

            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            outdegree[u]++;
            indegree[v]++;
        }

        int start = pairs[0][0];

        for (auto &[u, degree] : outdegree) 
        {

            if (degree - indegree[u] == 1) 
            {
                start = u;
                break;
            }
        }

        dfs(start,path,adj);
        reverse(path.begin(), path.end());
        vector<vector<int>> ans;

        for (int i = 1; i < path.size(); i++) 
        {
            ans.push_back({path[i - 1], path[i]});
        }

        return ans;
    }
};